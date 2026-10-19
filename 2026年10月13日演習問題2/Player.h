#pragma once
//親クラス
class Player
{
protected:
	const int min_CardNum = 3;//取得出来るカードの最小値
	const int Max_CardNum = 35;//取得出来るカードの最小値
	const int Max_Card = 24;//使用するカードの枚数
	int Tip = 11;//初期のチップの枚数
	int GetCard[24];//理論上の獲得出来る最大枚数
	int Point = 0;//点数
	int Choise = 0;//入力する変数
	bool SerialNumber = false;//連番を検知するフラグ
public:
	virtual void ChooseAction();//行動選択
	void DrawCard(int DrawCard , int CardNum , int FieldTip);//カードを取得する
	void PutTip();//チップを場に置く
	virtual void ShowMyCard();//現在獲得したカード
	int GetChoise();//選択した行動
	int GetPoint();//獲得した点数の取得
	int GetTip();//所持しているチップの数を取得
};