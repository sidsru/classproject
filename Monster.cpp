#include "Monster.h"
using namespace std;

Monster::Monster(string Name )
{
	HP = 10;
	Power = 30;
	Defense = 10;
	Speed = 10;
}

Monster::Monster()
{
	cout << "생성되었습니다" << endl;
	HP = 10;
	Power = 30;
	Defense = 10;
	Speed = 10;
	Name = "Monster";
}

void Monster::attack(Player* player)
{
	int damage = Power - player->getDefense();
	if (damage <= 0) {
		damage = 0;
	}
	cout << Name << "이(가) " << player->getNickname() << "에게 " << damage << "의 데미지를 입혔습니다.\n";
	bool isAlive = player->setHP(player->getHP() - damage);
	if (isAlive) {
		cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
	} else {
		cout << player->getNickname() << "은(는) 쓰러졌습니다. " << Name << "이(가) 승리했습니다!\n";
	}
}

void Monster::printMonsterStatus()
{
	cout << "------------------------------------" << endl;
	cout << "* 몬스터 능력치" << endl;
	cout << "이름: " << Name << endl;
	cout << "HP: " << HP << endl;
	cout << "공격력: " << Power << endl;
	cout << "방어력: " << Defense << endl;
	cout << "속도: " << Speed << endl;
	cout << "------------------------------------" << endl;
}

string Monster::getName()
{
	return string(Name);
}
int Monster::getDefence()
{
	return Defense;
}
int Monster::getHP()
{
	return HP;
}
int Monster::getPower()
{
	return Power;
}
int Monster::getSpeed()
{
	return Speed;
}
void Monster::setName(string Name)
{
	this->Name = Name;
}
bool Monster::setHP(int HP)
{
	if (HP < 0) {
		this->HP = 0;
		return false; // 생존하지 못함
	}
	this->HP = HP;
	return true; // 생존함
}
void Monster::setPower(int Power)
{
	this->Power = Power;
}
void Monster::setDefence(int Defence)
{
	this->Defense = Defence;
}
void Monster::setSpeed(int Speed)
{
	this->Speed = Speed;
}
