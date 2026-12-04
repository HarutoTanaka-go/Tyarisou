#include "GameOverScene.h"

#include "KamataEngine.h"

using namespace KamataEngine;

void GameOverScene::Initialize() { nextScene_ = SceneType::None; }

void GameOverScene::Update() {
	// Enterキーでタイトルに戻る
	if (Input::GetInstance()->PushKey(DIK_RETURN)) {
		nextScene_ = SceneType::Title;
	}
}

void GameOverScene::Draw() {
	// ゲームオーバー画像は未用意のため、描画処理は今後追加する。
}

SceneType GameOverScene::GetNextScene() const { return nextScene_; }
