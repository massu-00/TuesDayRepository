#include "Megumi.h"
#include<iostream>

using namespace std;
void Megumi::UseTechnique()
{
	cout << "「玉犬」" << "\n" << endl;
}

void Megumi::ShowStatus()
{
	cout << "体力：" << HP << "\n"
		<< "呪力：" << Mana << endl;
}