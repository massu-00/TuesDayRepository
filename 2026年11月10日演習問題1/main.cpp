#include<iostream>
#include<vector>
#include"Enemy.h"

int main(void)
{
	int Choise = 0;

	std::vector<Enemy> enemy;
	for (int i = 0; i < 3; i++)
	{
		enemy.emplace_back(100);
	}

	while (true)
	{
		std::cout << "UŒ‚‚·‚é“G‚P`‚R‚ð‘I‘ð‚µ‚Ä‚­‚¾‚³‚¢" << std::endl;
		std::cin >> Choise;
		if (Choise < 1 || 3 < Choise)
		{
			std::cout << "‚P`‚R‚Å‘I‘ð‚µ‚Ä‚­‚¾‚³‚¢" << std::endl;
		}
		else
		{
			enemy[Choise - 1].TakeDamage();
			break;
		}
	}

	for (int i = 0; i < enemy.size(); i++)
	{
		enemy[i].ShowHP();
	}

	return 0;
}