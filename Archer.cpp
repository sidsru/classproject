#include "Archer.h"
using namespace std;

void Archer::attack()
{
	cout << nickname << "이(가) 적을 활로 공격합니다!\n";
}
void Archer::attack(Monster* monster)
{
	bool isAlive = true;
	for (int i = 0; i < 3; i++)
	{
	int damage = (power - monster->getDefence())/3;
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
void Archer::printPlayerStastus()
{
	Player::printPlayerStastus();
	cout << "직업: " << jobName << endl;
}

void Archer::heal()
{
	setHP(getHP() + 10);
	cout << nickname << "이(가) 응급처치를 합니다! 현재 HP: " << getHP() << endl;
}
void Archer::skill()
{
	cout << nickname << "이(가) 적에게 강력한 화살을 발사합니다!\n";
}

void Archer::skill(Monster* monster)
{
	if (getMP() >= 20)
	{
		bool isAlive = true;
		for (int i = 0; i < 3; i++)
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
		cout << nickname << "이(가) 스킬을 사용했습니다. 현재 MP: " << getMP() << endl;
	}
	else
	{
		cout << nickname << "의 MP가 부족합니다!\n";
	}
}
