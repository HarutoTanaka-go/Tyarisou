#include "Gimmick.h"

using namespace KamataEngine;

SpriteGimmick::~SpriteGimmick() {
	delete sprite_;
	sprite_ = nullptr;
}

void SpriteGimmick::Initialize(const char* textureFile, Vector2 position) {
	position_ = position;

	const uint32_t textureHandle = TextureManager::Load(textureFile);
	sprite_ = Sprite::Create(textureHandle, position_);
}

void SpriteGimmick::Update() {
	if (sprite_) {
		sprite_->SetPosition(position_);
	}
}

void SpriteGimmick::Draw() {
	if (sprite_) {
		sprite_->Draw();
	}
}
