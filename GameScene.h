#pragma once

#include <memory>
#include <vector>

#include "Camera.h"
#include "GameOverScene.h"
#include "Gimmick.h"
#include "KamataEngine.h"
#include "Player.h"
#include "Scene.h"
#include "Score.h"
#include "Stage.h"
#include "TitleScene.h"

class GameScene : public Scene {
public:
	~GameScene() override = default;

	void Initialize() override;
	void Update() override;
	void Draw() override;

	SceneType GetNextScene() const override;

private:
	std::unique_ptr<Player> player_;
	std::unique_ptr<Stage> stage_;

	// Gimmick基底クラス経由で派生ギミックをまとめて管理する
	std::vector<std::unique_ptr<Gimmick>> gimmicks_;

	SceneType nextScene_ = SceneType::None;
};
