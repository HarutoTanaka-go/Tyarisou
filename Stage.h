#pragma once

#include <array>
#include <memory>

#include "KamataEngine.h"

class Stage {
public:
	void Initialize();
	void Update();
	void Draw();

	~Stage() = default;

private:
	// 朝・夕方・夜のSpriteを起動時に用意し、切り替え時に作り直さない
	std::array<std::unique_ptr<KamataEngine::Sprite>, 3> backgroundSprites_{};

	std::unique_ptr<KamataEngine::Sprite> groundSprite1_;
	std::unique_ptr<KamataEngine::Sprite> groundSprite2_;

	void ChangeBackground(int timeZone);

	int timer_ = 0;
	int currentTimeZone_ = 0;

	uint32_t backgroundTexture_ = 0;
	uint32_t groundTexture_ = 0;

	float groundX1_ = 0.0f;
	float groundX2_ = 1280.0f;

	float scrollSpeed_ = 6.0f;
	const float screenWidth_ = 1280.0f;
	const int timeZoneFrames_ = 60 * 60;
};
