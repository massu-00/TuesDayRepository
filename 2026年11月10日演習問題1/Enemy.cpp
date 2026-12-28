#include "Enemy.h"
#include<iostream>

Enemy::Enemy(int hp)
{
	HP = hp;
}

void Enemy::ShowHP()
{
	std::cout << HP << std::endl;
}

void Enemy::TakeDamage()
{
	HP -= 30;
}