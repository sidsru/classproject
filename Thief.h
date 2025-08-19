#pragma once
#include <iostream>
#include <string>
#include"Player.h"
#include "Monster.h"
using namespace std;

class Thief : public Player
{
public:
	Thief(string nickname) : Player(nickname)
	{
		jobName = "µµÀû";
		level = 1;
		hp = 70;
		mp = 40;
		power = 18;
		defense = 6;
		accuracy = 85;
		speed = 11;
	}
	void attack()override;
	void attack(Monster* monster)override;
	void printPlayerStastus()override;
	void heal()override;
	void skill()override;
	void skill(Monster* monster) override;
};
