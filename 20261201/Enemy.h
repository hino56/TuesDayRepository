#pragma once
#include<string>

class Enemy
{
private:
	std::string name;
	int hp;

public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="name">敵の名前</param>
	/// <param name="hp">敵のHP</param>
	Enemy(const std::string& name, int hp);

	/// <summary>
	/// デストラクタ
	/// </summary>
	~Enemy();

	/// <summary>
	/// 敵の情報を表示
	/// </summary>
	void Display()const;

	/// <summary>
	///ダメージを受ける
	/// </summary>
	/// <param name="damege">ダメージ</param>
	void TakeDamage(int damege);

	/// <summary>
	/// HPを取得
	/// </summary>
	/// <returns>HP</returns>
	int GetHp()const;

	const std::string& GetName()const;
};

