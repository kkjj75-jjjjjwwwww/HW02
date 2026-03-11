#include "thief.h"
#include <iostream>
using namespace std;

thief::thief(string nickname) : Player(nickname) 
{
    job_name = "도적";
    level = 1;
    HP = 150;
    MP = 100;
    power = 20;
    defence = 5;
    accuracy = 10;
    speed = 30;

}

void thief::attack() {
    cout << "도적이 표창을 던졌습니다!" << endl;
}