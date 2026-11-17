#include "Enemy.h"
#include"Config.h"

//コンストラクタ
Enemy::Enemy() :hp(Config::ENEMY_HP) {}
//デストラクタ
Enemy::~Enemy() {}

//ダメージ関数
void Enemy::Damage(int damage)
{
	//敵Hp‐ダメージ
	hp -= damage;
	if (hp < 0)
	{
		//HPの最低値を0に留める
		hp = 0;
	}
}

//ゲット関数
int Enemy::GetHp()const
{
	//hpの値を返す
	return hp;
}

//エネミーの生存判定
bool Enemy::IsAlive()const
{
	return hp > 0;
}


