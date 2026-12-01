#include "Enemy.h"
#include<iostream>

using namespace std;

Enemy::Enemy(string name, int hp) :name(name), hp(hp)
{
	cout << name << "が生成されました。\n";
}

Enemy::~Enemy()
{
	cout << name << "が破棄されました。\n";
}

void Enemy::Display() const
{
	cout << "名前：" << name <<
		"/HP：" << hp << "\n";
}

void Enemy::TakeDamage(int damage)
{
	hp -= damage;
	if (hp<=0)
	{
		hp = 0;
	}
	cout << name << "は" << damage << "ダメージ受けました。\n";

	cout << "残りのHP:" << hp << endl;
}

int Enemy::GetHp()const
{
	return hp;
}

const string& Enemy::GetName() const
{
	return name;
}

