#include "archer.h"
#include <iostream>
using namespace std;

archer::archer(string nickname) : Player(nickname) 
{
    job_name = "궁수";
    level = 1;
    HP = 150;
    MP = 50;
    power = 30;
    defence = 5;
    accuracy = 30;
    speed = 20;

}

void archer::attack() {
    cout << "궁수가 활을 쐈습니다!" << endl;
}