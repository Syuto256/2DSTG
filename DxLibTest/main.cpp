#include "DxLib.h"

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
	// ウィンドウモードで起動
	ChangeWindowMode(TRUE);
	// 初期化
	if (DxLib_Init() == -1)
		return -1;
	// 画面に文字を表示する
	DrawString(
		100, 100,
		L"Hello DXLib!",
		GetColor(255, 255, 255));
	// キー入力待ち
	WaitKey();
	// 終了処理
	DxLib_End();
	return 0;
}
