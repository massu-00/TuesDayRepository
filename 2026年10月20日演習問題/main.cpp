#include<iostream>
#include"Sorcerer.h"
#include"Megumi.h"
#include"Inumaki.h"
#include"Gojo.h"
using namespace std;

Gojo gojo;
Inumaki inumaki;
Megumi megumi;
Sorcerer* sorcerer;

int main()
{
	sorcerer = &megumi;
	sorcerer->ShowStatus();
	sorcerer->UseTechnique();

	sorcerer = &inumaki;
	sorcerer->ShowStatus();
	sorcerer->UseTechnique();

	sorcerer = &gojo;
	sorcerer->ShowStatus();
	sorcerer->UseTechnique();

	return 0;
}