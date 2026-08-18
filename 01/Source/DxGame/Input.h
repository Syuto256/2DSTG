#pragma once

namespace dxgame
{
    // ゲームに必要な入力の状況を返す
    class Input
    {
    public:
        // ゲーム内で扱う入力の意味
        enum class Action
        {
            MoveLeft,
            MoveRight,
            MoveUp,
            MoveDown,
            Exit
        };

        // 物理キーを調べて現在の入力状態を更新する
        void Update();

        // 押されている間はtrueを返す
        bool IsDown(Action action) const;

    private:
        unsigned int current = 0;
    };
}
