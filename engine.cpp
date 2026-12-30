#include "engine.h"

std::tuple<int, int> Engine::calculatePosition(const int row, const int col) const
{
    return {col*TILE, row*TILE};
}

const Player& Engine::getPlayer() const
{
    return player;
}

void Engine::step()
{

}