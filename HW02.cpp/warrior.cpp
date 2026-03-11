#include "warrior.h"
#include <iostream>
using namespace std;

warrior::warrior(string nickname) : Player(nickname) 
{
    job_name = "전사";
    level = 1;
    HP = 200;
    MP = 50;
    power = 20;
    defence = 10;
    accuracy = 10;
    speed = 10;

}

void warrior::attack() {
    cout << "전사가 검을 휘두릅니다!" << endl;
}