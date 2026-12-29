#include "GameTask.h"
#include<iostream>
#include<limits>
#include"ConfigTask.h"

void GameTask::Init()
{
	for (int i = 0; i < ConfigTask::ENEMY_COUNT; i++)
	{
		enemies.push_back(std::make_shared<EnemyTask>());
	}
}

void GameTask::Draw() const
{
	std::cout << "敵:\n";
	for (int i = 0; i < enemies.size(); i++)
	{
		//敵のHPが0より多ければ残りのHPを表示し、なければ撃破済みと表示する
		if (enemies[i] ->IsAlive())
		{
			std::cout << "敵" << i + 1 << "HP:" 
				<< enemies[i]->GetHp() << "\n";
		}
		else
		{
			std::cout << "撃破済み\n";
		}
	}
}

void GameTask::Attack()
{
	int target;
	std::cout << "攻撃する敵を選択してください。(1～3)\n";

	//数字以外を入力した場合
	if (!(std::cin >> target))
	{
		std::cout << "数字を入力してください\n";
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

		return;
	}

	//入力範囲外の数字を入力してもらう
	if (target < 1 || target > ConfigTask::ENEMY_COUNT)
	{
		std::cout << "入力した数字は選択出来ません。再度入力してください。\n";
		return;
	}

	//targetEnemyに入力した敵のアドレスを取得させる
	std::shared_ptr<EnemyTask> targetEnemy = enemies[target - 1];
	//指定した敵の体力が0より小さければfalseにする
	if (!targetEnemy->IsAlive())
	{
		std::cout << "この敵はすでに倒されています。\n";
		return;
	}

	std::cout << "攻撃する敵は、" << target << "\n";
	//指定した敵のHPにConfigのDAMAGE(30)を引数として渡して値分減らす
	targetEnemy->Damage(ConfigTask::DAMEGE);
	std::cout << "敵" << target << "に戦闘ダメージ" 
		<< ConfigTask::DAMEGE << "を与えました。\n";

}

//ゲームループの終了条件
bool GameTask::IsGameClear() const
{
	//誰かのHPが0より大きい場合
	for ( const auto& enemy : enemies)
	{
		if (enemy->IsAlive())
		{
			return false;
		}
	}

	//すべての敵のHPが0になったとき
	return true;
}

void GameTask::Run()
{
	//初期化
	Init();

	//ゲームループ
	while (true)
	{
		//描画
		Draw();
		//攻撃
		Attack();
		//ゲームクリアフラグ
		//trueのときBreakしてループを抜ける
		if (IsGameClear())
		{
			std::cout << "GamerClear\n";
			break;
		}
	}
}