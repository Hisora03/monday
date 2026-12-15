#pragma once

enum class ChipResult
{
	Win,		//勝ち
	BlackJack,	//BlackJack勝利
	Draw,		//引き分け
	Lose		//敗けた
};

class ChipManager
{
private:
	//現在の所持チップ
	int chips;
	//現在の賭けた金額
	int currentBet;
public:
	//コンストラクタ
	explicit ChipManager(int initialChips);
	//現在の所持チップを取得
	int GetChips() const;
	//現在の賭けたチップを取得
	int GetCurrenBet() const;
	//チップを賭けられるか確認
	bool CanBet(int amount) const;
	//チップを賭ける
	bool PlaceBet(int amount);
	//勝敗に応じてチップを清算する
	bool Settle(ChipResult result);
	//ゲームが終了しているか確認する
	bool IsGameOver() const;
};

