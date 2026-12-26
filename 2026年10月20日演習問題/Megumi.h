#pragma once
#include "Sorcerer.h"
class Megumi :public Sorcerer
{

private:
	int HP = 100;
	int Mana = 80;

public:
	void UseTechnique();
	void ShowStatus();
};

