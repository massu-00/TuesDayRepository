#include "CPUPlayer.h"
#include <iostream>
using namespace std;

void CPUPlayer::ChooseAction()
{
	Choise = rand() % 2;
}

void CPUPlayer::ShowMyCard()
{
	cout << "CPUの獲得したカード：";
	for (int i = 0; i < Max_Card; i++)
	{
		if (min_CardNum <= GetCard[i] && GetCard[i] <= Max_CardNum)
		{
			cout << GetCard[i] << "　";
		}
	}
	cout << "\n";
}