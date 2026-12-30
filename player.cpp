#include "player.h"
#include "settings.h"

Player::Player()
{
    this->x = INITPLAYERX;
    this->y = INITPLAYERY;
}

int Player::getX() const
{
    return x;
}

int Player::getY() const
{
    return y;
}

