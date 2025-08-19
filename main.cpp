#include <iostream>
#include <string>
#include "warrior.h"
#include "Archer.h"
#include "Thief.h"
#include "Magician.h"
#include "Monster.h"
using namespace std;

int main()
{
	string jobs[] = { "전사", "궁수", "도적", "마법사" };
	string nickname;
	int choice;
	cout << "캐릭터 생성\n";
	cout << "닉네임을 입력하세요: ";
	cin >> nickname;
	cout << "<전직 시스템>\n";
	cout << nickname << "님, 환영합니다!\n";
	cout << "* 원하시는 직업을 선택해주세요.\n";
	for (int i = 0; i < 4; i++)
	{
		cout << (i + 1) << ". " << jobs[i] << endl;
	}
	cout << "직업을 선택하세요:";
	cin >> choice;
	Player* player = nullptr;
	switch (choice)
	{
		case 1:
			player = new warrior(nickname);
			break;
		case 2:
			player = new Archer(nickname);
			break;
		case 3:
			player = new Thief(nickname);
			break;
		case 4:
			player = new Magician(nickname);
			break;
		default:
			cout << "잘못된 선택입니다.\n";
			return 1;
	}
	player->printPlayerStastus();
	cout << "몬스터를 발견했습니다.\n";

	Monster* monster = new Monster();
	monster->printMonsterStatus();

	player->printMoveList();
	
	while (true)
	{
	char movechoice;
		cin >> movechoice;
		switch (movechoice)
		{
		case 'a':
		{
			if (player->getSpeed() < monster->getSpeed())
		{
		
			monster->attack(player);
		
			player->attack();
			player->attack(monster);
		}
		else
		{
			player->attack();
			player->attack(monster);
	
			monster->attack(player);
		}
			break;
		}
		case 'h':
		{
			if (player->getSpeed() < monster->getSpeed())
			{
				monster->attack(player);

				player->heal();
			}
			else
			{
				player->heal();

				monster->attack(player);
			}
			break;
		}
		case 's':
		{
			if (player->getSpeed() < monster->getSpeed())
			{
				monster->attack(player);

				player->skill();
				player->skill(monster);
			}
				else
			{
				player->skill();
				player->skill(monster);

				monster->attack(player);
			}
			break;
		}
		default:
			break;
		}
	}
	

	delete monster; // 메모리 해제

	delete player; // 메모리 해제
	return 0;
}
