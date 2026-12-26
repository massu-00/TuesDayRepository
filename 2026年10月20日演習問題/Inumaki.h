#pragma once
#include "Sorcerer.h"
class Inumaki :public Sorcerer
{
private:
	int HP = 90;
	int Mana = 70;
public:
	void UseTechnique();
	void ShowStatus();
};

