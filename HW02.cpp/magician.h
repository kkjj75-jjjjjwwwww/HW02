#pragma once
#include "Player.h"

class magician : public Player 
{
public:
    magician(string nickname);

    void attack() override;
};