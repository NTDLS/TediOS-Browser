////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _GRAPHICSTEST_MAIN_CPP_
#define _GRAPHICSTEST_MAIN_CPP_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Tests FreeType, HarfBuzz, the picture libraries and Skia. "graphicstest" checks them, and then shows a form with what they draw.
        "graphicstest -nogui" only checks, and returns 0 without a failure.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <cstdio>
#include <cstring>
#include <unistd_np.h>

#include "Common/Application/API.h"
#include "Common/Forms/Forms.h"
#include "Common/Imaging/Image.h"
#include "Scene.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class SceneForm : public Form {
public:
	SceneForm(const char *sFonts)
	{
		this->sFonts = sFonts;
		this->fTurn = 0;
		this->SetText("Graphics test");
		this->SetClientSize(SCENE_WIDTH, SCENE_HEIGHT);
		this->Scene.Create(SCENE_WIDTH, SCENE_HEIGHT, 0xFFFFFFFF);
		this->View.SetBounds(0, 0, SCENE_WIDTH, SCENE_HEIGHT);
		this->View.SetImage(&this->Scene);
		this->Add(&this->View);
		this->Draw();
		this->Turning.Tick.Add(this, &SceneForm::OnTick);
		this->Turning.SetInterval(50);
		this->Turning.Start();
	}

private:
	void Draw(void)
	{
		(void)DrawScene(this->Scene.Pixels(), this->sFonts, this->fTurn);
		this->View.Invalidate();
	}

	void OnTick(Component *)
	{
		this->fTurn += 2;
		this->Draw();
	}

	const char *sFonts;
	float fTurn;
	Image Scene;
	Picture View;
	Timer Turning;
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main(int iArguments, char **sArguments)
{
	char sFonts[32];
	snprintf(sFonts, sizeof(sFonts), "%c:\\System\\Fonts", getbootdisk_np());
	const int iFailed = TestGraphics(sFonts);
	if(iArguments > 1 && strcmp(sArguments[1], "-nogui") == 0)
	{
		return iFailed ? 1 : 0;
	}
	SceneForm Shown(sFonts);
	return Application::Run(&Shown);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
