#include "Enemy.h"
#include<iostream>

Enemy::Enemy(int hp) : HP(hp)
{
}

void Enemy::ShowHP()
{
	std::cout << "残り体力" << HP << std::endl;
}

void Enemy::Damage(int damage)
{
	std::cout << damage << "ダメージ与えた" << std::endl;
	HP -= damage;
}