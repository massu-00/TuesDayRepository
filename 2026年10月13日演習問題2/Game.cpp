#include<iostream>
#include "Game.h"
#include "Player.h"
#include"HumanPlayer.h"
#include"CPUPlayer.h"

using namespace std;

Game::Game()
{
	//======================================================================
	//カードの生成とシャッフル
	//======================================================================
	for (int i = 0; i < Max_Card; i++)
	{
		while (true)
		{
			bool Duplicate = false;//生成したカードが重複していないかの確認
			for (int j = 0; j < Max_Card; j++)
			{
				Card[i] = rand() % 33 + 3;//3～35の乱数生成(毎度順番が変動するので実質シャッフル)
				if (Card[i] == Card[j])
				{
					if (i == j)
					{
						continue;//自分自身を参照しないようにする
					}
					Duplicate = true;//カードの重複を検知
				}
			}
			if (!Duplicate)
			{
				break;
			}
		}
	}
}

void Game::Run()
{
	Player player;
	HumanPlayer humanplayer;
	CPUPlayer CPU[2];//敵2人

	//プレイヤーのターン
	int CardNum = 0;//公開されたカードの枚数

	while (true)
	{
		humanplayer.ShowMyCard();
		cout << "現在の所持チップ枚数：" << humanplayer.GetTip() << endl;
		for (int i = 0; i < 2; i++)
		{
			CPU[i].ShowMyCard();
		}
		OpenCard(CardNum);
		humanplayer.ChooseAction();
		switch (humanplayer.GetChoise())
		{
		case 0:
		{
			humanplayer.DrawCard(Card[CardNum], CardNum, GetFieldTip());
			Game::Reset_FieldTip();
			CardNum++;
		}
		case 1:
		{
			humanplayer.PutTip();
			Add_FieldTip();
		}
		}
		if (CardNum == GameEnd())
		{
			break;
		}
		cout << "\n";
		//CPU2人のターン
		for (int i = 0; i < 2; i++)
		{
			OpenCard(CardNum);
			CPU[i].ChooseAction();
			switch (CPU[i].GetChoise())
			{
			case 0:
			{
				CPU[i].DrawCard(Card[CardNum], CardNum, GetFieldTip());
				Game::Reset_FieldTip();
				CardNum++;
			}
			case 1:
			{
				CPU[i].PutTip();
				Add_FieldTip();
			}
			}
			if (CardNum == GameEnd())
			{
				break;
			}
			cout << "\n";

		}
		if (CardNum == GameEnd())
		{
			break;
		}
	}
	PointAndJudge(humanplayer.GetPoint(), CPU[0].GetPoint(), CPU[1].GetPoint(),player.GetTip(),CPU[0].GetTip(),CPU[1].GetTip());
}

void Game::OpenCard(int Num)
{
	cout << "公開されたカード：" << Card[Num] << "\n"
		<<"場のチップの枚数："<< FieldTip << "\n"
		<< "行動選択　０：場のチップとカードを受け取る　１：チップを1枚支払い行動終了" << endl;
}

int Game::GameEnd()
{
	return Max_Card;
}

void Game::Add_FieldTip()
{
	FieldTip++;
}

void Game::PointAndJudge(int Player, int CPU1, int CPU2, int PlayerP, int CPU1P, int CPU2P)
{
	Player = Player - PlayerP;
	CPU1 = CPU1 - CPU1P;
	CPU2 = CPU2 - CPU2P;
	cout << "結果発表\n"
		<< "Player:" << Player << "\n"
		<< "CPU1:" << CPU1 << "\n"
		<< "CPU:" << CPU2 << endl;
	if (Player < CPU1 && Player < CPU2)
	{
		cout << "あなたの勝ち" << endl;
	}
	else if (CPU1 < Player && CPU1 < CPU2)
	{
		cout << "CPU1の勝ち" << endl;
	}
	else
	{
		cout << "CPU2の勝ち" << endl;
	}
}

void Game::Reset_FieldTip()
{
	FieldTip = 0;
}

int Game::GetFieldTip()
{
	return FieldTip;
}