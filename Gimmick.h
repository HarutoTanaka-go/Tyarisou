#pragma once

#include "KamataEngine.h"

// ギミック共通のインターフェース。
// 派生クラスは Update と Draw をそれぞれ実装する。
class Gimmick {
public:
	virtual ~Gimmick() = default;

	virtual void Update() = 0;
	virtual void Draw() = 0;
};

// スプライトを使うギミックの共通基底クラス。
// 障害物や仕掛けを追加するとき、このクラスを継承して実装できる。
class SpriteGimmick : public Gimmick {
public:
	~SpriteGimmick() override;

	void Initialize(const char* textureFile, KamataEngine::Vector2 position);

	void Update() override;
	void Draw() override;

protected:
	KamataEngine::Sprite* sprite_ = nullptr;
	KamataEngine::Vector2 position_{};
};
