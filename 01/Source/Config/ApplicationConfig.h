#pragma once

namespace dxgame::config
{
    // DXライブラリの初期化とゲームループで使うアプリ共通設定
    inline constexpr int ColorBits = 32;

    // ゲームループの1秒あたりのフレーム数
    inline constexpr int FrameRate = 60;

    // 1フレームの長さ 単位はミリ秒
    inline constexpr double FrameMilliseconds = 1000.0 / FrameRate;

    // 1フレームの長さ 単位は秒
    inline constexpr float DeltaTime = 1.0f / FrameRate;

    // ウィンドウのタイトル
    inline constexpr wchar_t WindowTitle[] = L"DX Library Vertical Shooting";
}
