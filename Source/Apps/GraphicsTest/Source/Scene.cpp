////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _GRAPHICSTEST_SCENE_CPP_
#define _GRAPHICSTEST_SCENE_CPP_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

#include <ft2build.h>
#include FT_FREETYPE_H
#include <hb.h>
#include <hb-ft.h>
#include <webp/decode.h>
#include <webp/encode.h>

#include "include/codec/SkCodec.h"
#include "include/codec/SkJpegDecoder.h"
#include "include/codec/SkPngDecoder.h"
#include "include/core/SkBitmap.h"
#include "include/core/SkBlurTypes.h"
#include "include/core/SkCanvas.h"
#include "include/core/SkData.h"
#include "include/core/SkFont.h"
#include "include/core/SkFontMgr.h"
#include "include/core/SkImage.h"
#include "include/core/SkMaskFilter.h"
#include "include/core/SkPaint.h"
#include "include/core/SkPathBuilder.h"
#include "include/core/SkPixmap.h"
#include "include/core/SkRRect.h"
#include "include/core/SkStream.h"
#include "include/core/SkSurface.h"
#include "include/core/SkTextBlob.h"
#include "include/core/SkTypeface.h"
#include "include/effects/SkGradient.h"
#include "include/effects/SkRuntimeEffect.h"
#include "include/encode/SkJpegEncoder.h"
#include "include/encode/SkPngEncoder.h"
#include "include/ports/SkFontMgr_directory.h"

#include "Scene.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define CHECK(bGood)	Check(bGood, #bGood, __LINE__)
#define TILE			96		//The pictures that are written and read again.

static int gTests;
static int gFailed;

static void Check(bool bGood, const char *sWhat, int iLine)
{
	gTests++;
	if(!bGood)
	{
		gFailed++;
		printf("FAIL line %d: %s\n", iLine, sWhat);
	}
}

static SkImageInfo InfoOf(int iWidth, int iHeight)
{
	return SkImageInfo::Make(iWidth, iHeight, kBGRA_8888_SkColorType, kPremul_SkAlphaType);
}

//The fonts of the directory, read once.
static const sk_sp<SkFontMgr> &Fonts(const char *sDirectory)
{
	static sk_sp<SkFontMgr> pFonts = SkFontMgr_New_Custom_Directory(sDirectory);
	return pFonts;
}

static sk_sp<SkTypeface> Typeface(const char *sDirectory, const char *sFile)
{
	return Fonts(sDirectory)->makeFromFile((std::string(sDirectory) + "\\" + sFile).c_str());
}

//The glyphs that HarfBuzz makes of a text, with the font file, and where they go. In pixels.
struct Shaped {
	std::vector<SkGlyphID> Glyphs;
	std::vector<SkPoint> Places;
	float fWidth;
};

static Shaped Shape(const char *sFontFile, const char *sText, float fSize)
{
	Shaped Result = {};
	FT_Library pLibrary;
	FT_Face pFace;
	if(FT_Init_FreeType(&pLibrary))
	{
		return Result;
	}
	if(!FT_New_Face(pLibrary, sFontFile, 0, &pFace))
	{
		FT_Set_Char_Size(pFace, 0, (FT_F26Dot6)(fSize * 64), 72, 72);
		hb_font_t *pFont = hb_ft_font_create_referenced(pFace);
		hb_buffer_t *pBuffer = hb_buffer_create();
		hb_buffer_add_utf8(pBuffer, sText, -1, 0, -1);
		hb_buffer_guess_segment_properties(pBuffer);
		hb_shape(pFont, pBuffer, NULL, 0);
		unsigned int uCount = 0;
		const hb_glyph_info_t *pInfo = hb_buffer_get_glyph_infos(pBuffer, &uCount);
		const hb_glyph_position_t *pPosition = hb_buffer_get_glyph_positions(pBuffer, &uCount);
		float fX = 0;
		for(unsigned int uGlyph = 0; uGlyph < uCount; uGlyph++)
		{
			Result.Glyphs.push_back((SkGlyphID)pInfo[uGlyph].codepoint);
			Result.Places.push_back({fX + pPosition[uGlyph].x_offset / 64.0f, -pPosition[uGlyph].y_offset / 64.0f});
			fX += pPosition[uGlyph].x_advance / 64.0f;
		}
		Result.fWidth = fX;
		hb_buffer_destroy(pBuffer);
		hb_font_destroy(pFont);
		FT_Done_Face(pFace);
	}
	FT_Done_FreeType(pLibrary);
	return Result;
}

static void DrawShaped(SkCanvas *pCanvas, const char *sFonts, const char *sFile, const char *sText, float fSize, float fX, float fY,
	const SkPaint &Paint)
{
	const Shaped Text = Shape((std::string(sFonts) + "\\" + sFile).c_str(), sText, fSize);
	if(Text.Glyphs.empty())
	{
		return;
	}
	SkFont Font(Typeface(sFonts, sFile), fSize);
	Font.setSubpixel(true);
	SkTextBlobBuilder Builder;
	const SkTextBlobBuilder::RunBuffer &Run = Builder.allocRunPos(Font, (int)Text.Glyphs.size());
	for(size_t uGlyph = 0; uGlyph < Text.Glyphs.size(); uGlyph++)
	{
		Run.glyphs[uGlyph] = Text.Glyphs[uGlyph];
		Run.points()[uGlyph] = Text.Places[uGlyph];
	}
	pCanvas->drawTextBlob(Builder.make(), fX, fY, Paint);
}

//A picture to write and read: a gradient with a circle.
static SkBitmap MakeTile(void)
{
	SkBitmap Tile;
	Tile.allocPixels(InfoOf(TILE, TILE));
	SkCanvas Canvas(Tile);
	const SkPoint Ends[2] = {{0, 0}, {TILE, TILE}};
	const SkColor4f Colors[3] = {SkColors::kRed, SkColors::kYellow, SkColors::kBlue};
	SkPaint Paint;
	Paint.setShader(SkShaders::LinearGradient(Ends, SkGradient(SkGradient::Colors(Colors, SkTileMode::kClamp), {})));
	Canvas.drawPaint(Paint);
	Paint.setShader(nullptr);
	Paint.setColor(SK_ColorWHITE);
	Paint.setAntiAlias(true);
	Canvas.drawCircle(TILE / 2, TILE / 2, TILE / 4, Paint);
	return Tile;
}

//Reads what one of the decoders makes of pData.
static bool Decode(std::unique_ptr<SkCodec> pCodec, SkBitmap *pOut)
{
	if(!pCodec)
	{
		return false;
	}
	pOut->allocPixels(InfoOf(pCodec->dimensions().width(), pCodec->dimensions().height()));
	return pCodec->getPixels(pOut->pixmap()) == SkCodec::kSuccess;
}

//How far the colors of two pictures are apart at the most.
static int Difference(const SkBitmap &First, const SkBitmap &Second)
{
	if(First.width() != Second.width() || First.height() != Second.height())
	{
		return 256;
	}
	int iMost = 0;
	for(int iY = 0; iY < First.height(); iY++)
	{
		for(int iX = 0; iX < First.width(); iX++)
		{
			const SkColor uFirst = First.getColor(iX, iY), uSecond = Second.getColor(iX, iY);
			for(int iShift = 0; iShift < 32; iShift += 8)
			{
				iMost = std::max(iMost, std::abs((int)((uFirst >> iShift) & 0xFF) - (int)((uSecond >> iShift) & 0xFF)));
			}
		}
	}
	return iMost;
}

//A short number for what is in a block of memory.
static unsigned int HashOf(const void *pData, size_t uBytes)
{
	unsigned int uHash = 2166136261u;
	for(size_t uByte = 0; uByte < uBytes; uByte++)
	{
		uHash = (uHash ^ ((const uint8_t *)pData)[uByte]) * 16777619u;
	}
	return uHash;
}

//Writes the tile as PNG, JPEG and WebP and reads them again. pRead: what came back, if it is not NULL.
static void Pictures(const SkBitmap &Tile, SkBitmap *pRead, bool bCheck)
{
	SkDynamicMemoryWStream Png, Jpeg;
	SkBitmap FromPng, FromJpeg, FromWebp;
	const bool bPng = SkPngEncoder::Encode(&Png, Tile.pixmap(), {});
	SkJpegEncoder::Options Best;
	Best.fQuality = 95;
	Best.fDownsample = SkJpegEncoder::Downsample::k444; //The colors in full, for the sharp edge of the circle.
	const bool bJpeg = SkJpegEncoder::Encode(&Jpeg, Tile.pixmap(), Best);
	const bool bFromPng = bPng && Decode(SkPngDecoder::Decode(Png.detachAsData(), nullptr), &FromPng);
	sk_sp<SkData> pJpeg = Jpeg.detachAsData();
	const bool bFromJpeg = bJpeg && Decode(SkJpegDecoder::Decode(pJpeg, nullptr), &FromJpeg);
	if(bCheck && bFromJpeg) //The same with and without SIMD, see -nosimd.
	{
		printf("JPEG: %zu bytes, %08X, read %08X, at most %d off\n", pJpeg->size(), HashOf(pJpeg->data(), pJpeg->size()),
			HashOf(FromJpeg.getPixels(), FromJpeg.computeByteSize()), Difference(Tile, FromJpeg));
		const auto Start = std::chrono::steady_clock::now();
		for(int iTime = 0; iTime < 500; iTime++)
		{
			SkNullWStream Nowhere;
			SkBitmap Read;
			(void)SkJpegEncoder::Encode(&Nowhere, Tile.pixmap(), Best);
			(void)Decode(SkJpegDecoder::Decode(pJpeg, nullptr), &Read);
		}
		printf("500 JPEG pictures written and read in %d ms\n",
			(int)std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - Start).count());
	}

	uint8_t *pWebp = NULL;
	const size_t uWebp = WebPEncodeLosslessBGRA((const uint8_t *)Tile.getPixels(), TILE, TILE, (int)Tile.rowBytes(), &pWebp);
	FromWebp.allocPixels(InfoOf(TILE, TILE));
	const bool bFromWebp = uWebp && WebPDecodeBGRAInto(pWebp, uWebp, (uint8_t *)FromWebp.getPixels(), FromWebp.computeByteSize(),
		(int)FromWebp.rowBytes());
	WebPFree(pWebp);

	if(bCheck)
	{
		CHECK(bFromPng && Difference(Tile, FromPng) == 0);
		CHECK(bFromJpeg && Difference(Tile, FromJpeg) < 40);
		CHECK(bFromWebp && Difference(Tile, FromWebp) == 0);
	}
	if(pRead)
	{
		pRead[0] = FromPng;
		pRead[1] = FromJpeg;
		pRead[2] = FromWebp;
	}
}

//A shader in the language of Skia, which it compiles and runs.
static sk_sp<SkShader> Waves(float fTurn)
{
	static const char sSource[] = "uniform float phase;"
		"half4 main(float2 at) { float v = 0.5 + 0.5 * sin(at.x / 9 + sin(at.y / 13) * 2 + phase); return half4(0.1, v, 1 - v, 1); }";
	static sk_sp<SkRuntimeEffect> pEffect = SkRuntimeEffect::MakeForShader(SkString(sSource)).effect;
	if(!pEffect)
	{
		return nullptr;
	}
	const float fPhase = fTurn / 15;
	return pEffect->makeShader(SkData::MakeWithCopy(&fPhase, sizeof(fPhase)), {});
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int TestGraphics(const char *sFonts)
{
	gTests = gFailed = 0;
	const std::string Mono = std::string(sFonts) + "\\JetBrainsMono.ttf";

	//HarfBuzz, with FreeType below it.
	const Shaped Hello = Shape(Mono.c_str(), "Hello", 20);
	CHECK(Hello.Glyphs.size() == 5 && Hello.fWidth > 40 && Hello.Glyphs[2] == Hello.Glyphs[3]);
	const Shaped Arrow = Shape(Mono.c_str(), "!=", 20), Alone = Shape(Mono.c_str(), "!", 20), Equals = Shape(Mono.c_str(), "=", 20);
	CHECK(!Alone.Glyphs.empty() && !Equals.Glyphs.empty() && Arrow.Glyphs.size() == 2
		&& (Arrow.Glyphs[0] != Alone.Glyphs[0] || Arrow.Glyphs[1] != Equals.Glyphs[0]));

	//Skia draws.
	std::vector<uint32_t> Pixels(200 * 100);
	sk_sp<SkSurface> pSurface = SkSurfaces::WrapPixels(InfoOf(200, 100), Pixels.data(), 200 * 4);
	CHECK(pSurface != nullptr);
	if(pSurface == nullptr)
	{
		return gFailed;
	}
	SkCanvas *pCanvas = pSurface->getCanvas();
	pCanvas->clear(SK_ColorRED);
	CHECK(Pixels[0] == 0xFFFF0000u);
	SkPaint Paint;
	Paint.setAntiAlias(true);
	Paint.setColor(SK_ColorGREEN);
	pCanvas->drawPath(SkPathBuilder().moveTo(10, 10).lineTo(190, 10).lineTo(100, 90).close().detach(), Paint);
	CHECK(Pixels[30 * 200 + 100] == 0xFF00FF00u && Pixels[80 * 200 + 10] == 0xFFFF0000u);

	//Text of a font of the directory.
	CHECK(Fonts(sFonts)->countFamilies() >= 2);
	CHECK(Typeface(sFonts, "JetBrainsMono.ttf") != nullptr);
	pCanvas->clear(SK_ColorWHITE);
	Paint.setColor(SK_ColorBLACK);
	DrawShaped(pCanvas, sFonts, "JetBrainsMono.ttf", "Text", 40, 10, 60, Paint);
	int iDark = 0;
	for(uint32_t uPixel : Pixels)
	{
		iDark += (uPixel & 0xFF) < 0x80 ? 1 : 0;
	}
	CHECK(iDark > 200 && iDark < 4000);

	//A blur and a shader.
	pCanvas->clear(SK_ColorWHITE);
	Paint.setMaskFilter(SkMaskFilter::MakeBlur(kNormal_SkBlurStyle, 6));
	pCanvas->drawRect(SkRect::MakeXYWH(60, 30, 80, 40), Paint);
	CHECK((Pixels[50 * 200 + 58] & 0xFF) > 0x20 && (Pixels[50 * 200 + 58] & 0xFF) < 0xE0);
	Paint.setMaskFilter(nullptr);
	sk_sp<SkShader> pWaves = Waves(0);
	CHECK(pWaves != nullptr);
	Paint.setShader(pWaves);
	pCanvas->drawPaint(Paint);
	CHECK(Pixels[0] != Pixels[30] && (Pixels[0] >> 24) == 0xFF);

	Pictures(MakeTile(), NULL, true);
	printf("%d tests, %d failed\n", gTests, gFailed);
	return gFailed;
}

bool DrawScene(unsigned int *pPixels, const char *sFonts, float fTurn)
{
	sk_sp<SkSurface> pSurface = SkSurfaces::WrapPixels(InfoOf(SCENE_WIDTH, SCENE_HEIGHT), pPixels, SCENE_WIDTH * 4);
	if(pSurface == nullptr)
	{
		return false;
	}
	SkCanvas *pCanvas = pSurface->getCanvas();
	pCanvas->clear(0xFFF2F4F8);

	SkPaint Paint;
	Paint.setAntiAlias(true);

	//A card with a shadow.
	const SkRRect Card = SkRRect::MakeRectXY(SkRect::MakeXYWH(20, 20, 420, 190), 14, 14);
	Paint.setColor(0x60000000);
	Paint.setMaskFilter(SkMaskFilter::MakeBlur(kNormal_SkBlurStyle, 8));
	SkRRect Shadow = Card;
	Shadow.offset(0, 6);
	pCanvas->drawRRect(Shadow, Paint);
	Paint.setMaskFilter(nullptr);
	Paint.setColor(SK_ColorWHITE);
	pCanvas->drawRRect(Card, Paint);

	Paint.setColor(0xFF15385C);
	DrawShaped(pCanvas, sFonts, "CascadiaCodeBold.ttf", "Skia on TightOS", 34, 40, 68, Paint);
	Paint.setColor(0xFF303030);
	DrawShaped(pCanvas, sFonts, "JetBrainsMono.ttf", "HarfBuzz: != -> => <= === ++", 20, 40, 108, Paint);
	DrawShaped(pCanvas, sFonts, "DejaVuSansMono.ttf", "\xC3\x86\xC3\x9F\xC3\xA9 \xCE\xB1\xCE\xB2\xCE\xB3 \xD0\x96\xD0\xB4", 20, 40, 140, Paint);
	for(int iSize = 0; iSize < 4; iSize++)
	{
		DrawShaped(pCanvas, sFonts, "CascadiaCodeLight.ttf", "Aa Gg", 14.0f + iSize * 4, 40.0f + iSize * 92, 185, Paint);
	}

	//Shapes that turn.
	pCanvas->save();
	pCanvas->translate(570, 115);
	pCanvas->rotate(fTurn);
	SkPathBuilder Star;
	for(int iPoint = 0; iPoint < 10; iPoint++)
	{
		const float fAngle = iPoint * 3.14159265f / 5, fRadius = (iPoint & 1) ? 40.0f : 92.0f;
		const SkPoint At = {fRadius * std::sin(fAngle), -fRadius * std::cos(fAngle)};
		iPoint ? Star.lineTo(At) : Star.moveTo(At);
	}
	const SkPoint Ends[2] = {{-92, -92}, {92, 92}};
	const SkColor4f Colors[2] = {{1, 0.7f, 0, 1}, {0.8f, 0, 0.4f, 1}};
	Paint.setShader(SkShaders::LinearGradient(Ends, SkGradient(SkGradient::Colors(Colors, SkTileMode::kClamp), {})));
	const SkPath Outline = Star.close().detach();
	pCanvas->drawPath(Outline, Paint);
	Paint.setShader(nullptr);
	Paint.setStyle(SkPaint::kStroke_Style);
	Paint.setStrokeWidth(3);
	Paint.setColor(0xFF15385C);
	pCanvas->drawPath(Outline, Paint);
	Paint.setStyle(SkPaint::kFill_Style);
	pCanvas->restore();

	//The pictures as they came back.
	SkBitmap Read[3];
	Pictures(MakeTile(), Read, false);
	static const char *const sNames[3] = {"PNG", "JPEG", "WebP"};
	for(int iPicture = 0; iPicture < 3; iPicture++)
	{
		const float fX = 30.0f + iPicture * 130;
		if(!Read[iPicture].isNull())
		{
			pCanvas->drawImage(Read[iPicture].asImage(), fX, 240);
		}
		Paint.setColor(0xFF303030);
		DrawShaped(pCanvas, sFonts, "CascadiaCodeRegular.ttf", sNames[iPicture], 18, fX + 24, 360, Paint);
	}

	//The shader.
	Paint.setShader(Waves(fTurn));
	pCanvas->drawRRect(SkRRect::MakeRectXY(SkRect::MakeXYWH(430, 240, 270, 190), 24, 24), Paint);
	Paint.setShader(nullptr);
	return true;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
