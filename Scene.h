#pragma once

// すべてのシーンに共通するインターフェース
enum class SceneType { None, Title, Game, GameOver };

class Scene {
public:
	virtual ~Scene() = default;

	virtual void Initialize() = 0;
	virtual void Update() = 0;
	virtual void Draw() = 0;

	// シーンが切り替えを要求するときに種類を返す
	virtual SceneType GetNextScene() const { return SceneType::None; }
};
