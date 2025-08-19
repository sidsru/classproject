#pragma once
#include <iostream>
#include <string>
using namespace std;

class Monster;

class Player
{
public:
	Player(string nickname)
	{
		this->nickname = nickname;
	}

	virtual void attack() = 0;
	virtual void attack(Monster* monster) = 0;
	virtual void printPlayerStastus();
	virtual void heal() = 0;
	virtual void skill() = 0;
	virtual void skill(Monster* monster) = 0;
	virtual void printMoveList();

	string getjobName();
	string getNickname();
	int getLevel();
	int getHP();
	int getMP();
	int getPower();
	int getDefense();
	int getAccuracy();
	int getSpeed();
	void setNickname(string nickname);
	bool setHP(int hp);
	bool setMP(int mp);
	void setPower(int power);
	void setDefense(int defense);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);

protected:
	string nickname;
	string jobName;
	int level = 0;
	int hp = 0;
	int mp = 0;
	int power = 0;
	int defense = 0;
	int accuracy = 0;
	int speed = 0;
};