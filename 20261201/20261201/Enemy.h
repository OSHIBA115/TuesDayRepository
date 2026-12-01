#pragma once
#include<string>
using namespace std;

class Enemy
{
	string name;
	int hp;

public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="name">敵の名前</param>
	/// <param name="hp">敵のHP</param>
	Enemy(string name, int hp);
	/// <summary>
	/// テストラクタ
	/// </summary>
	~Enemy();

	/// <summary>
	/// 敵の情報を表示
	/// </summary>
	void Display()const;

	/// <summary>
	/// ダメージを受ける
	/// </summary>
	/// <param name="damage">ダメージ</param>
	void TakeDamage(int damage);

	/// <summary>
	/// HPを取得
	/// </summary>
	/// <returns>HP</returns>
	int GetHp()const;
		 
	/// <summary>
	/// 名前を取得
	/// </summary>
	/// <returns>敵の名前</returns>
	const string& GetName() const;
};

