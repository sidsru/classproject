#pragma once
#include <iostream>
#include <string>
#include "Player.h"
#include "Monster.h"
using namespace std;

class Archer : public Player
{
public:
	Archer(string nickname) : Player(nickname)
	{
		jobName = "±Ã¼ö";
		level = 1;
		hp = 80;
		mp = 60;
		power = 15;
		defense = 5;
		accuracy = 90;
		speed = 11;
	}

	void attack()override;
	void attack(Monster* monster)override;
	void printPlayerStastus()override;
	void heal()override;
	void skill()override;
	void skill(Monster* monster) override;
};