#pragma once
#include "Player.h"

class warrior : public Player 
{
public:
    warrior(string nickname);

    void attack() override;
};