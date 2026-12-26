#pragma once
class Enemy
{
private:
	int HP = 0;

public:
	Enemy(int hp);

	void ShowHP();
	void Damage(int damage);
	int GetHP() { return HP; }
};

