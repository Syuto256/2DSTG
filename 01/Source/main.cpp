#include <DxLib.h>

#include "Config/ApplicationConfig.h"
#include "Shooting/Tuning/GameTuning.h"

#include "Shooting/Game.h"

namespace config = dxgame::config;
namespace shooting = dxgame::shooting;

// DXライブラリを初期化しGameの終了後にライブラリを終了する
// 初期化または必須画像の読み込みに失敗した場合は-1を返す
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
    SetGraphMode(shooting::tuning::ScreenWidth, shooting::tuning::ScreenHeight, config::ColorBits);
    ChangeWindowMode(TRUE);
    SetWaitVSyncFlag(FALSE);
    SetMainWindowText(config::WindowTitle);

    if (DxLib_Init() == -1)
        return -1;

    SetDrawScreen(DX_SCREEN_BACK);

    int result = 0;
    {
        shooting::Game game;
        if (!game.Run())
            result = -1;
    }

    DxLib_End();
    return result;
}
