#include "Magician.h"
using namespace std;

void Magician::attack()
{
	cout << nickname << "이(가) 적을 마법으로 공격합니다!\n";
}

void Magician::attack(Monster* monster)
{
	int damage = power - monster->getDefence();
	if (damage <= 0)
	{
		damage = 1;

	}
	cout << nickname << "이(가) " << monster->getName() << "에게 " << damage << "의 데미지를 입혔습니다.\n";

	bool isAlive = monster->setHP(monster->getHP() - damage);
	if (isAlive) 
	{
		cout << monster->getName() << "의 남은 HP: " << getHP() << endl;
	}
	else 
	{
		cout << monster->getName() << "은(는) 쓰러졌습니다. " << nickname << "이(가) 승리했습니다!\n";
	}
}

void Magician::printPlayerStastus()
{
	Player::printPlayerStastus();
	cout << "직업: " << jobName << endl;
}
void Magician::heal()
{
	setHP(getHP() + 10);
	cout << nickname << "이(가) 마법으로 자신을 치유합니다! 현재 HP: " << getHP() << endl;
}
void Magician::skill()
{
	cout << nickname << "이(가) 강력한 마법 공격을 시전합니다!\n";
}

void Magician::skill(Monster* monster)
{
	if (getMP() >= 20)
	{
		bool isAlive = true;
		for (int i = 0; i < 2; i++)
		{
			int damage = power - monster->getDefence();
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
		cout << nickname << "의 MP가 부족합니다!\n";
	}
}
