#pragma once
#include <iostream>
#include <string>
#include "Player.h"
#include "Monster.h"
using namespace std;

class warrior : public Player
{
public:
	warrior(string nickname) : Player(nickname)
	{
		jobName = "ภüป็";
		level = 1;
		hp = 100;
		mp = 50;
		power = 20;
		defense = 10;
		accuracy = 80;
		speed = 5;
	}
	void attack()override;
	void printPlayerStastus()override;
	void attack(Monster* monster)override;
	void heal()override;
	void skill()override;
	void skill(Monster* monster) override;
};