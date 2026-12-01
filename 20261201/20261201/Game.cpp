#include "Game.h"
#include<iostream>
#include<limits>

void Game::Run()
{
	std::cout << "==========ƒQ[ƒ€ŠJn=========\n";

	//“G‚ğ¶¬
	enemyManager.CreateEnemies();

	while (!enemyManager.IsAllDead())
	{
		enemyManager.DisplayEnemies();

		std::cout << "UŒ‚‚·‚é“G‚Ì”Ô†‚ğ‘I‘ğ‚µ‚Ä‚­‚¾‚³‚¢\n";

		int enemyNumber;

		std::cin >> enemyNumber;

		//”šˆÈŠO‚ª“ü—Í‚³‚ê‚Ä‚¢‚È‚¢‚©
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(
				std::numeric_limits < std::streamsize > ::max(), '\n'
			);

			std::cout << "”š‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
			continue;
		}

		enemyManager.AttackEnemy(enemyNumber);
	}
}