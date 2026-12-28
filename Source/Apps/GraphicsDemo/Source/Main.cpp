////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef _GRAPHICSDEMO_MAIN_CPP_
#define _GRAPHICSDEMO_MAIN_CPP_
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Shows what FreeType, HarfBuzz, the picture libraries and Skia draw, in a form. GraphicsTest checks them.
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <cstdio>
#include <unistd_np.h>

#include "Common/Application/API.h"
#include "Common/Forms/Forms.h"
#include "Common/Imaging/Image.h"
#include "../../GraphicsTest/Source/Scene.h"

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class SceneForm : public Form {
public:
	SceneForm(const char *sFonts)
	{
		this->sFonts = sFonts;
		this->fTurn = 0;
		this->SetText("Graphics demo");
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

int main(void)
{
	char sFonts[32];
	snprintf(sFonts, sizeof(sFonts), "%c:\\System\\Fonts", getbootdisk_np());
	SceneForm Shown(sFonts);
	return Application::Run(&Shown);
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#endif
