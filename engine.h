#pragma once
#include "settings.h"
#include "player.h"
#include <tuple>

class Engine
{
    private:
        Player player;
    public:
        std::tuple<int,int> calculatePosition(const int row, const int col) const;
        void step();
        const Player& getPlayer() const;
};