#include "magician.h"
#include <iostream>
using namespace std;

magician::magician(string nickname) : Player(nickname) 
{
    job_name = "마법사";
    level = 1;
    HP = 100;
    MP = 200;
    power = 30;
    defence = 5;
    accuracy = 10;
    speed = 15;

}

void magician::attack() {
    cout << "마법사가 파이어볼을 시전합니다!" << endl;
}