#pragma once
#include<iostream>
class Sorcerer
{
protected:
	int HP = 0;
	int Mana = 0;
	int CurseEnnegy = 0;

private:
	virtual void UseTechnique() = 0;
	virtual void ShowStatus();
};

