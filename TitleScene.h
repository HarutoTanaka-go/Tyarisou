#pragma once

#include "Scene.h"

class TitleScene : public Scene {
public:
	void Initialize() override;
	void Update() override;
	void Draw() override;

	SceneType GetNextScene() const override;

private:
	SceneType nextScene_ = SceneType::None;
};
