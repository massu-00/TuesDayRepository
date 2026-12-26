#pragma once
#include "Sorcerer.h"
class Gojo :public Sorcerer
{
private:
	int HP = 999;
	int Mana = 999;

public:
	void UseTechnique();
	void ShowStatus();
};

