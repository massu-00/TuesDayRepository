#include<iostream>
#include<vector>
#include"Enemy.h"

int main()
{
	std::vector<Enemy>enemies;
	srand((unsigned int)time(NULL));

	//HPの初期化
	for (int i = 0; i < 3; i++)
	{
		int Random = rand() % 71 + 30;
		enemies.emplace_back(Random);
	}

	//ダメージの適応
	for (int i = 0; i < enemies.size(); i++)
	{
		int Damage = rand() % 71 + 20;
		enemies[i].Damage(Damage);
		if (enemies[i].GetHP() <= 0)
		{
			enemies.erase(enemies.begin() + i);
			i--;
		}
	}
	std::cout << "残りの敵の数" << enemies.size() << std::endl;

	for (int i = 0; i < enemies.size(); i++)
	{
		enemies[i].ShowHP();
	}
}