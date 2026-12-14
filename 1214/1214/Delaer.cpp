#include "Delaer.h"
#include"Config.h"
bool Delaer::shouldDrawCard()const
{
	return GetTotalPoint() <= Config::DEALER_DRAW_LIMIT;
}