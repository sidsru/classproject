#pragma once
#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

class Monster
{
protected:
	string Name = "0";
	int HP=0;
	int Power=0;
	int Defense=0;
	int Speed=0;
public:
	Monster(string Name);
	Monster();
	void attack(Player* player);
	void printMonsterStatus();
	

	string getName();
	int getHP();
	int getPower();
	int getDefence();
	int getSpeed();

	void setName(string Name);
	bool setHP(int HP);
	void setPower(int Power);
	void setDefence(int Defence);
	void setSpeed(int Speed);
};