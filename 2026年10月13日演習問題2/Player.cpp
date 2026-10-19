#include "Player.h"
#include<iostream>
using namespace std;

void Player::ChooseAction()
{
}
void Player::DrawCard(int DrawCard , int CardNum, int FieldTip)
{
	GetCard[CardNum] = DrawCard;
	Tip += FieldTip;
	for (int i = 0; i < Max_Card; i++)
	{
		if (DrawCard - GetCard[i] == -1)
		{
			Point--;
			SerialNumber = true;
		}
	}
	if (!SerialNumber)
	{
		Point += DrawCard;//連番でないときはそのまま加点する
	}
}
void Player::ShowMyCard()
{
}

void Player::PutTip()
{
	Tip--;//場にチップを置く
}
int Player::GetChoise()
{
	return Choise;
}
int Player::GetPoint()
{
	return Point;
}
int Player::GetTip()
{
	return Tip;
}