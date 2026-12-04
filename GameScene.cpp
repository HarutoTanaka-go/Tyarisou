#include "GameScene.h"

using namespace KamataEngine;

void GameScene::Initialize() {
	nextScene_ = SceneType::None;

	stage_ = std::make_unique<Stage>();
	stage_->Initialize();

	player_ = std::make_unique<Player>();
	player_->Initialize();

	gimmicks_.clear();
}

void GameScene::Update() {
	if (stage_) {
		stage_->Update();
	}

	if (player_) {
		player_->Update();

		if (player_->IsDead()) {
			nextScene_ = SceneType::GameOver;
		}
	}

	// 基底クラスのポインタ経由で各ギミックの更新を呼び出す
	for (const auto& gimmick : gimmicks_) {
		if (gimmick) {
			gimmick->Update();
		}
	}
}

void GameScene::Draw() {
	if (stage_) {
		stage_->Draw();
	}

	if (player_) {
		player_->Draw();
	}

	// 基底クラスのポインタ経由で各ギミックの描画を呼び出す
	for (const auto& gimmick : gimmicks_) {
		if (gimmick) {
			gimmick->Draw();
		}
	}
}

SceneType GameScene::GetNextScene() const { return nextScene_; }
