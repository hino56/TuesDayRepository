#pragma once
class Enemy
{
private:
	/// <summary>
	/// 敵のHP
	/// </summary>
	int hp;

public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Enemy();
	/// <summary>
	/// デストラクタ
	/// </summary>
	~Enemy();

	/// <summary>
	/// 戦闘ダメージ
	/// </summary>
	/// <param name="damage">与えるダメージ</param>
	void Damage(int damage);

	/// <summary>
	/// Hpのゲット関数
	/// </summary>
	/// <returns>HP</returns>
	int GetHp()const;

	/// <summary>
	/// 生存判定
	/// </summary>
	/// <returns>生存フラグ</returns>
	bool IsAlive()const;
};


