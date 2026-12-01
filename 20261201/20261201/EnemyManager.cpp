#include "EnemyManager.h"
#include"Enemy.h"
#include"Config.h"
#include<iostream>

using namespace std;

EnemyManager::EnemyManager() = default;

EnemyManager::~EnemyManager() = default;

void EnemyManager::CreateEnemies()
{
	for (int i = 0; i < Config::ENEMY_COUNT; i++)
	{
		enemies.push_back(
			std::make_unique<Enemy>
			(Config::EnemyNames[i],
				Config::ENEMY_MAXHP));
	}
}

void EnemyManager::DisplayEnemies() const
{
	cout<<"======敵一覧======";
	int number = 1;
	for (auto& enemy : enemies)
	{
		cout << "[" << number << "]";
		enemy->Display();

		number++;

		cout << "\n";
	}
}

void EnemyManager::AttackEnemy(int enemyNumber)
{
	//指定番号の有無
	if (enemyNumber < 1 || enemyNumber > static_cast<int>(enemies.size()))
	{
		cout << "指定された番号は存在しません。\n";
		return;
	}

	size_t index = enemyNumber - 1;

	enemies[index]->TakeDamage(Config::PLAYERDAMAGE);
	RemoveDeadEnemies();
}

void EnemyManager::RemoveDeadEnemies()
{
	for (size_t i = 0; i < enemies.size(); i++)
	{
		if (enemies[i]->GetHp() <= 0)
		{
			cout << enemies[i]->GetName() << "死亡しました。\n";
			
			enemies.erase(enemies.begin() + i);
		}
		else
		{
			i++;
		}
	}
}

bool EnemyManager::IsAllDead() const
{
	return enemies.empty();
}
