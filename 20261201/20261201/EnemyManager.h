#pragma once
#include<vector>
#include<memory>
using namespace std;

class Enemy;

class EnemyManager
{
private:
	vector<unique_ptr<Enemy>> enemies;

public:
	EnemyManager();
	~EnemyManager();

	void CreateEnemies();

	void DisplayEnemies() const;
	
	void AttackEnemy(int enemyNumber);

	void RemoveDeadEnemies();

	bool IsAllDead() const;

};

