#pragma once
#include <iostream>
#include <string>
#include "Player.h"
#include "Monster.h"
using namespace std;

class Magician : public Player
{
public:
	Magician(string nickname) : Player(nickname)
	{
		jobName = "¸¶¹ý»ç";
		level = 1;
		hp = 60;
		mp = 100;
		power = 12;
		defense = 4;
		accuracy = 75;
		speed = 12;
	}
	void attack()override;
	void attack(Monster* monster)override;
	void printPlayerStastus()override;
	void heal()override;
	void skill()override;
	void skill(Monster* monster) override;
};