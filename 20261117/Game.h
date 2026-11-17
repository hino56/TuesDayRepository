#pragma once
#include<memory>
#include<vector>
#include"Enemy.h"
#include"Config.h"

class Game
{
	//敵を管理する配列を用意
	std::vector<std::shared_ptr<Enemy>>enemies;

	//初期化
	void Init();

	//描画
	void Draw()const;

	//攻撃
	void Attack();

	//クリア判定
	bool IsGameClear()const;

public:
	//ゲーム起動
	void Run();
};


