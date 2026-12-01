#pragma once
#include<array>

using namespace std;

namespace Config
{
	constexpr int ENEMY_COUNT = 3;
	constexpr int ENEMY_MAXHP = 100;

	constexpr int PLAYERDAMAGE = 30;
	
	const array<string, ENEMY_COUNT>EnemyNames =
	{
		"スライム",
		"ゴブリン",
		"オーク"
	};
}