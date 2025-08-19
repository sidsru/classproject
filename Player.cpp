#include "Player.h"
using namespace std;

void Player::printPlayerStastus()
{
	cout << "------------------------------------" << endl;
	cout << "* 현재 능력치" << endl;
	cout << "닉네임: " << nickname << endl;
	cout << "Lv. " << level << endl;
	cout << "HP: " << hp << endl;
	cout << "MP: " << mp << endl;
	cout << "공격력: " << power << endl;
	cout << "방어력: " << defense << endl;
	cout << "정확도: " << accuracy << endl;
	cout << "속도: " << speed << endl;
	cout << "------------------------------------" << endl;
}

void Player::printMoveList()
{
	cout << "------------------------------------\n";
	cout << "조작 입력 방법\n";
	cout << "기본 공격 : a\n";
	cout << "회복 : h\n";
	cout << "스킬 : s\n";
	cout << "------------------------------------\n";
}

string Player::getjobName()
{
	return jobName;
}

string Player::getNickname()
{
	return nickname;
}

int Player::getLevel()
{
	return level;
}

int Player::getHP()
{
	return hp;
}

int Player::getMP()
{
	return mp;
}

int Player::getPower()
{
	return power;
}

int Player::getDefense()
{
	return defense;
}

int Player::getAccuracy()
{
	return accuracy;
}

int Player::getSpeed()
{
	return speed;
}

void Player::setNickname(string nickname)
{
	this->nickname = nickname;
}

bool Player::setHP(int hp)
{
	this->hp = hp;
	return true;
}

bool Player::setMP(int mp)
{
	this->hp = hp;
	return true;
}

void Player::setPower(int power)
{
	this->power = power;
}

void Player::setDefense(int defense)
{
	this->defense = defense;
}

void Player::setAccuracy(int accuracy)
{
	this->accuracy = accuracy;
}

void Player::setSpeed(int speed)
{
	this->speed = speed;
}
