#pragma once
#include<vector>
#include<memory>
class Card;
class Deck
{
private:
	//カード一枚に対する所有権の保持
	std::vector<std::unique_ptr<Card>>cards;
public:
	//デッキ生成
	void CreatDeck();
	std::unique_ptr<Card>DrawCard();
	int GetCardCount();
};

