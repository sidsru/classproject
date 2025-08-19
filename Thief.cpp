#include "Thief.h"
using namespace std;

void Thief::attack()
{
	cout << nickname << "이(가) 적을 단검으로 공격합니다!\n";
}
void Thief::attack(Monster* monster)
{
	bool isAlive = true;
	for (int i = 0; i < 5; i++)
	{
		
		int damage = (power - monster->getDefence()) / 5;
		if (damage <= 0)
		{
			damage = 1;

		}
		cout << nickname << "이(가) " << monster->getName() << "에게 " << damage << "의 데미지를 입혔습니다.\n";

		isAlive = monster->setHP(monster->getHP() - damage);
		if (!isAlive)
		{
			cout << monster->getName() << "은(는) 쓰러졌습니다. " << nickname << "이(가) 승리했습니다!\n";
			break;
		}
	}
	if (isAlive)
	{
		cout << monster->getName() << "의 남은 HP: " << getHP() << endl;
	}
}
void Thief::printPlayerStastus()
{
	Player::printPlayerStastus();
	cout << "직업: " << jobName << endl;
}
void Thief::heal()
{
	setHP(getHP() + 10);
	cout << nickname << "이(가) 약초로 자신을 치유합니다! 현재 HP: " << getHP() << endl;
}
void Thief::skill()
{
	cout << nickname << "이(가) 적에게 강력한 연속 공격을 시전합니다!\n";
}

void Thief::skill(Monster* monster)
{
	if (getMP() >= 20)
	{
		bool isAlive = true;
		for (int i = 0; i < 5; i++)
		{

			int damage = (power - monster->getDefence()) / 2;
			if (damage <= 0)
			{
				damage = 1;

			}
			cout << nickname << "이(가) " << monster->getName() << "에게 " << damage << "의 데미지를 입혔습니다.\n";

			isAlive = monster->setHP(monster->getHP() - damage);
			if (!isAlive)
			{
				cout << monster->getName() << "은(는) 쓰러졌습니다. " << nickname << "이(가) 승리했습니다!\n";
				break;
			}
		}
		if (isAlive)
		{
			cout << monster->getName() << "의 남은 HP: " << getHP() << endl;
		}
		setMP(getMP() - 20);
		cout << nickname << "이(가) 스킬을 사용했습니다! 현재 MP: " << getMP() << endl;
	}
	else
	{
		cout << nickname << "이(가) 스킬을 사용할 수 없습니다. MP가 부족합니다.\n";
	}
}
