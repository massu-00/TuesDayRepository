#include<iostream>
#include"Enemy.h"

int main()
{
	std::vector<Enemy>enemies;
	srand((unsigned int)time(NULL));

	for (int i = 0; i < 3; i++)
	{
		int Random = rand() % 71 + 30;
		enemies.emplace_back(Random);
	}

	for (int i = 0; i < 3; i++)
	{
		enemies[i].ShowHP();
	}
}