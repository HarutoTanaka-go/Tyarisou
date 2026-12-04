#include "Stage.h"

using namespace KamataEngine;

void Stage::Initialize() {
	// ZIP内には朝・夕方・夜・地面の画像がまだ含まれていないため、
	// 現在Resourcesにあるsample.pngを仮画像として使う。
	// 各画像を用意したら、ここを morning.png / evening.png / night.png /
	// ground.png のTextureManager::Loadに置き換える。
	backgroundTexture_ = TextureManager::Load("sample.png");
	groundTexture_ = TextureManager::Load("sample.png");

	timer_ = 0;
	currentTimeZone_ = 0;

	// 3つの背景Spriteを最初に生成し、時間帯変更時は描画対象だけを変える。
	for (auto& backgroundSprite : backgroundSprites_) {
		backgroundSprite.reset(Sprite::Create(backgroundTexture_, {0.0f, 0.0f}));
	}

	groundX1_ = 0.0f;
	groundX2_ = screenWidth_;

	groundSprite1_.reset(Sprite::Create(groundTexture_, {groundX1_, 600.0f}));
	groundSprite2_.reset(Sprite::Create(groundTexture_, {groundX2_, 600.0f}));
}

void Stage::Update() {
	++timer_;

	// 朝(0) -> 夕方(1) -> 夜(2) -> 朝(0)をループ
	const int timeZone = (timer_ / timeZoneFrames_) % 3;
	if (timeZone != currentTimeZone_) {
		ChangeBackground(timeZone);
	}

	groundX1_ -= scrollSpeed_;
	groundX2_ -= scrollSpeed_;

	if (groundX1_ <= -screenWidth_) {
		groundX1_ = groundX2_ + screenWidth_;
	}

	if (groundX2_ <= -screenWidth_) {
		groundX2_ = groundX1_ + screenWidth_;
	}

	if (groundSprite1_) {
		groundSprite1_->SetPosition({groundX1_, 600.0f});
	}

	if (groundSprite2_) {
		groundSprite2_->SetPosition({groundX2_, 600.0f});
	}
}

void Stage::ChangeBackground(int timeZone) {
	// Spriteのnew/deleteは行わず、現在の時間帯だけ更新する。
	currentTimeZone_ = timeZone;
}

void Stage::Draw() {
	if (currentTimeZone_ >= 0 && currentTimeZone_ < static_cast<int>(backgroundSprites_.size())) {
		if (backgroundSprites_[currentTimeZone_]) {
			backgroundSprites_[currentTimeZone_]->Draw();
		}
	}

	if (groundSprite1_) {
		groundSprite1_->Draw();
	}

	if (groundSprite2_) {
		groundSprite2_->Draw();
	}
}
