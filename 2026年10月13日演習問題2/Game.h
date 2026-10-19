#pragma once
class Game
{
private:
	const int Max_Card = 24;//使用するカードの枚数
	int Card[24];//山札
	int FieldTip = 0;//場にあるチップの枚数

public:
	Game();//カードの初期化
	void Run();//ゲーム全体の進行
	void OpenCard(int Num);//表にしたカードの公開
	int GameEnd();//ゲームの終了
	void PointAndJudge(int Player , int CPU1 , int CPU2, int PlayerP, int CPU1P, int CPU2P);//得点の計算と勝敗の判定
	void Add_FieldTip();//場のチップを増やす
	void Reset_FieldTip();//場のチップの数をリセットする
	int GetFieldTip();//場にあるチップを取得
};