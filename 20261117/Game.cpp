#include "Game.h"
#include<iostream>
#include<limits>
#include"Config.h"

//初期化
void Game::Init()
{
	//複数の敵オブジェクトをvectorに入れる
	for (int i = 0;i < Config::ENEMY_COUNT;i++)
	{
		//vectorの後ろから入れる
		enemies.push_back(std::make_shared<Enemy>());
	}
}

//敵の表示
void Game::Draw()const
{
	//敵のHPを表示する(順番)
	std::cout << "敵\n";
	for (int i = 0;i < enemies.size();i++)
	{
		//敵が生きていれば表示、そうでなければ「撃破済み」を表示
		if (enemies[i]->IsAlive())
		{
			std::cout << "敵" << i + 1 << "HP:" << enemies[i]->GetHp() << std::endl;
		}
		else
		{
			std::cout << "撃破済み\n";
		}
	}
}

//攻撃
void Game::Attack()
{
	//敵の選択
	int target;
	std::cout << "攻撃する敵を選択してください。(１～３)\n";

	//入力判定
	// 数字意外だと再度入力
	if (!(std::cin >> target))
	{
		std::cout << "数字を入力してください\n";

		//入力エラー状態を解除
		std::cin.clear();

		//入力に残っている文字を消す
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		return;
	}

	//１～３以外の数字が入力されたら実行
	if (target < 1 || target > Config::ENEMY_COUNT)
	{
		std::cout << "入力した数字は選択出来ません。再度入力してください。\n";
		return;
	}

	//選択した敵をオブジェクトとする
	std::shared_ptr<Enemy> targetEnemy = enemies[target - 1];

	//生存確認
	if (!targetEnemy->IsAlive())
	{
		//生存フラグがfalseだったら
		std::cout << "この敵はすでに倒されています。\n";
		return;
	}

	std::cout << "攻撃する敵は、" << target << "\n";

	//攻撃する敵を選択してダメージ追加
	targetEnemy->Damage(Config::DAMAGE);
	std::cout << "敵" << target << "に戦闘ダメージ"
		<< Config::DAMAGE << "を与えました。\n";
}

//ゲームクリアしているかどうか
bool Game::IsGameClear()const
{
	//vectorにあるやつ全部確認する
	for (const auto& enemy : enemies)
	{
		//残っているオブジェクトが一つでもあれば
		if (enemy->IsAlive())
		{
			return false;
		}
	}
	//無ければ
	return true;
}


//ゲーム起動
void Game::Run()
{
	//初期化
	Init();

	//ゲームループ
	while (true)
	{
		//表示
		Draw();
		//攻撃
		Attack();
		//クリア判定
		if (IsGameClear())
		{
			std::cout << "GamerClear\n";
			break;
		}
	}
}


