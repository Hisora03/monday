#include<iostream>
using namespace std;

namespace player
{
	int HP = 100;

	void Attack()
	{
		int attackPower = 30;
		cout << "ƒvƒŒƒCƒ„[‚ÌUŒ‚I" << endl;
	}
	
	void Defense()
	{
		int defensePower = 10;
		cout << "ƒvƒŒƒCƒ„[‚Ì–hŒäI" << endl;
	}

	void Recovery()
	{
		int recoveryPower = 20;
		cout << "ƒvƒŒƒCƒ„[‚Ì‰ñ•œI" << endl;
	}
}

namespace enemy
{
	int HP = 100;
}

//’è”
const int ATTACK = 1;
const int DEFENSE = 2;
const int RECOVERY = 3;

int main(void)
{
	int num;
	
	cout << "ˆê‹R‘Å‚¿ŠJŽnI" << endl;
	cout << "¡‚©‚ç“G‚Æˆê‹R‘Å‚¿‚ð‚µ‚Ä‚à‚ç‚¢‚Ü‚·\n" << "UŒ‚‚·‚éê‡‚Í‚P‚ð–hŒä‚·‚éê‡‚Í‚QA‰ñ•œ‚Í‚R‚Å‚·" << endl;
	cout << "‚Ç‚¿‚ç‚©‚ÌHP‚ª‚O‚É‚È‚é‚Ü‚Åí‚¢‘±‚¯‚Ü‚·" << endl;

	
	while (player::HP > 0 && enemy::HP > 0)
	{
		cout << "ƒvƒŒƒCƒ„[ƒ^[ƒ“" << endl;
		cin >> num;
		if (num == 1)
		{
			player::Attack();
			enemy::HP -= 30;
			enemy::HP += 30;
			cout << "“G‚Í–hŒä‚µ‚½" << "“G‚ÌHP:" << enemy::HP << endl;

		}
		else if (num == 2)
		{
			player::Defense();
			cout << "“G‚ª20‚ÌUŒ‚‚ð‚µ‚½" << endl;
			cout << "“G‚ÌUŒ‚‚ð–hŒä‚µA10‚Ìƒ_ƒ[ƒW‚ðŽó‚¯‚½" << endl;
			player::HP -= 10;
			cout << "ƒvƒŒƒCƒ„[‚ÌHPF" << player::HP << endl;
			
		}
		else if (num == 3)
		{
			player::Recovery();
			cout << "“G‚ª20‚ÌUŒ‚‚ð‚µ‚½" << endl;
			player::HP -= 20;
			cout << "ƒvƒŒƒCƒ„[‚ÌHPF" << player::HP << endl;
			cout << "20‚Ìƒ_ƒ[ƒW‚ðŽó‚¯‚½‚ªA20‰ñ•œ‚µ‚½" << endl;
			player::HP += 20;
			cout << "ƒvƒŒƒCƒ„[‚ÌHPF" << player::HP << endl;
		}
		else
		{
			cout << "–³Œø‚È“ü—Í‚Å‚·B‚à‚¤ˆê“x“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B" << endl;
			continue;
		}
	}
	cout << "í“¬I—¹" << endl;
	if (player::HP == 0)
	{
		cout << "‚ ‚È‚½‚ÌHP‚ª‚O‚É‚È‚è‚Ü‚µ‚½\n" <<"“G‚ÌŸ—˜‚Å‚·"<< endl;
	}
	else if (enemy::HP == 0)
	{
		cout << "“G‚ÌHP‚ª‚O‚É‚È‚è‚Ü‚µ‚½\n"<< "ƒvƒŒƒCƒ„[‚ÌŸ‚¿‚Å‚·" << endl;
	}
	return 0;
}