#include <algorithm>
#include <cmath>

#include "DxGame/Input.h"
#include "Shooting/ImageManager.h"
#include "Shooting/Tuning/GameTuning.h"

#include "Shooting/Player.h"

namespace dxgame::shooting
{
    using Action = Input::Action;

    void Player::Reset()
    {
        position = tuning::player::StartPosition;
    }

    void Player::Update(const Input& input, float deltaTime)
    {
        Vector2 direction;

        if (input.IsDown(Action::MoveLeft))
            direction.x -= 1.0f;
        if (input.IsDown(Action::MoveRight))
            direction.x += 1.0f;
        if (input.IsDown(Action::MoveUp))
            direction.y -= 1.0f;
        if (input.IsDown(Action::MoveDown))
            direction.y += 1.0f;

        // 斜め入力を長さ1に収める
        // 方向と長さの計算は第05回で詳しく扱う
        float length = std::sqrt(direction.x * direction.x + direction.y * direction.y);

        if (length > 1.0f)
        {
            direction.x /= length;
            direction.y /= length;
        }

        position.x += direction.x * tuning::player::MoveSpeed * deltaTime;
        position.y += direction.y * tuning::player::MoveSpeed * deltaTime;

        // 命中範囲全体が画面内に残るよう移動範囲を制限する
        // 命中範囲と制限の計算は第04回で詳しく扱う
        const Rect& hitbox = tuning::player::Hitbox;

        float minX = -hitbox.x;
        float minY = -hitbox.y;
        float maxX = tuning::ScreenWidth - hitbox.x - hitbox.width;
        float maxY = tuning::ScreenHeight - hitbox.y - hitbox.height;
        position.x = std::clamp(position.x, minX, maxX);
        position.y = std::clamp(position.y, minY, maxY);
    }

    void Player::Draw(const ImageManager&images) const
    {
        Rect drawRect = GetDrawRect();
        images.Draw(ImageManager::Id::Player, drawRect);
    }

    Rect Player::GetDrawRect() const
    {
        return tuning::player::DrawRect.MovedBy(position);
    }
}
