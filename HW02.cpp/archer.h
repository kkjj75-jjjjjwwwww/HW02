#pragma once
#include "Player.h"

class archer : public Player 
{
public:
    archer(string nickname);

    void attack() override;
};
