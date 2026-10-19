#include "HumanPlayer.h"
#include<iostream>
using namespace std;

void HumanPlayer::ChooseAction()
{
	while (true)
	{
		cin >> Choise;
		if (Choise == 0)
		{
			break;
		}
		else if (Choise == 1)
		{
			if (Tip > 0)
			{
				break;
			}
			else
			{
				cout << "チップがありません" << endl;
			}
		}
		else
		{
			cout << "指定された番号を指定してください" << endl;
		}
	}
}

void HumanPlayer::ShowMyCard()
{
	cout << "あなたの獲得したカード：";
	for (int i = 0; i < Max_Card; i++)
	{
		if (min_CardNum <= GetCard[i] && GetCard[i] <= Max_CardNum)
		{
			cout << GetCard[i] << "　";
		}
	}
	cout << "\n";
}