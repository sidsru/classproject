#include"warrior.h"
using namespace std;

void warrior::attack()
{
	cout << nickname << "이(가) 적을 도끼로 공격합니다!\n";
}
void warrior::attack(Monster* monster)
{
	int damage = power - monster->getDefence();
	if (damage <= 0)
	{
		damage = 1;
		
	}
	cout << nickname << "이(가) " << monster->getName() << "에게 " << damage << "의 데미지를 입혔습니다.\n";

	bool isAlive = monster->setHP(monster->getHP() - damage);
	if (isAlive) {
		cout << monster->getName() << "의 남은 HP: " << getHP() << endl;
	}
	else {
		cout << monster->getName() << "은(는) 쓰러졌습니다. " << nickname << "이(가) 승리했습니다!\n";
	}
}
void warrior::printPlayerStastus()
{
	Player::printPlayerStastus();
	cout << "직업: " << jobName << endl;
}

void warrior::heal()
{
	setHP(getHP() + 10);
	cout << nickname << "이(가) 체력을 회복합니다! 현재 HP: " << getHP() << endl;
}

void warrior::skill()
{
	cout << nickname << "이(가) 적에게 강력한 일격을 가합니다!\n";
}

void warrior::skill(Monster* monster)
{
	if (getMP() >= 20)
	{
		int damage = (power - monster->getDefence()) * 2;
		if (damage <= 0)
		{
			damage = 1;

		}
		cout << nickname << "이(가) " << monster->getName() << "에게 " << damage << "의 데미지를 입혔습니다.\n";

		bool isAlive = monster->setHP(monster->getHP() - damage);
		if (isAlive) {
			cout << monster->getName() << "의 남은 HP: " << getHP() << endl;
		}
		else {
			cout << monster->getName() << "은(는) 쓰러졌습니다. " << nickname << "이(가) 승리했습니다!\n";
		}
		setMP(getMP() - 20);
		cout << nickname << "이(가) 스킬을 사용했습니다. 현재 MP: " << getMP() << endl;
	}
	else
	{
		cout << nickname << "의 MP가 부족합니다! 스킬을 사용할 수 없습니다.\n";
	}
}
