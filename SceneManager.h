#pragma once

#include <memory>

#include "GameOverScene.h"
#include "GameScene.h"
#include "Scene.h"
#include "TitleScene.h"

// Scene基底クラスのポインタで各シーンを管理する。
// これにより Initialize / Update / Draw の呼び出しにポリモーフィズムを利用する。
class SceneManager {
public:
	// 初期化
	void Initialize() { ChangeScene(SceneType::Title); }

	// 更新
	void Update() {
		if (!currentScene_) {
			return;
		}

		currentScene_->Update();

		const SceneType next = currentScene_->GetNextScene();

		if (next != SceneType::None) {
			ChangeScene(next);
		}
	}

	// 描画
	void Draw() {
		if (currentScene_) {
			currentScene_->Draw();
		}
	}

private:
	// 現在のシーン
	std::unique_ptr<Scene> currentScene_;

	// シーン切り替え
	void ChangeScene(SceneType sceneType) {
		switch (sceneType) {
		case SceneType::Title:
			currentScene_ = std::make_unique<TitleScene>();
			break;

		case SceneType::Game:
			currentScene_ = std::make_unique<GameScene>();
			break;

		case SceneType::GameOver:
			currentScene_ = std::make_unique<GameOverScene>();
			break;

		case SceneType::None:
		default:
			return;
		}

		currentScene_->Initialize();
	}
};