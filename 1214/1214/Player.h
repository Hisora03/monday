#pragma once
#include<vector>
#include<memory>
class Card;
class Player
{
private:
	//カード(ハンド)
	std::vector<std::unique_ptr<Card>>hands;
public:
	//追う
	void AddCard(std::unique_ptr<Card>card);
	void DisplayCards()const;
	int GetTotalPoint()const;

};