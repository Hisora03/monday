#include<iostream>
using namespace std;

namespace player
{
	void showStatus()
	{
		cout << "ƒvƒŒƒCƒ„[‚Ì–¼‘OFC‘äØŒõ’‰" << endl;
	}
}

namespace enemy
{
	void showStatus()
	{
		cout << "“G‚Ì–¼‘OFŽžŠÔ‘ksŒR" << endl;
	}
}

int main(void)
{
	player::showStatus;
	enemy::showStatus;
	return 0;
}