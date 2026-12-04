#include "TitleScene.h"

#include "KamataEngine.h"

using namespace KamataEngine;

void TitleScene::Initialize() { nextScene_ = SceneType::None; }

void TitleScene::Update() {
	// Enterキーでゲーム開始
	if (Input::GetInstance()->PushKey(DIK_RETURN)) {
		nextScene_ = SceneType::Game;
	}
}

void TitleScene::Draw() {
	// タイトル画像は未用意のため、描画処理は今後追加する。
}

SceneType TitleScene::GetNextScene() const { return nextScene_; }
