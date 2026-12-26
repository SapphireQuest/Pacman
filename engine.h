#include "settings.h"
#pragma once
#include <tuple>

class Engine
{
    private:

    public:
        std::tuple<int,int> calculatePosition(const int row, const int col) const;

};