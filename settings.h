#pragma once
#include <QColor>

constexpr int TILE = 24;
constexpr int COLUMNS = 28;
constexpr int ROWS = 31;
constexpr int HUD_ROWS = 2;
constexpr int SCREENWIDTH = COLUMNS*TILE;
constexpr int SCREENHEIGHT = (ROWS+HUD_ROWS)*TILE;

const QColor POINTSCOLOR(255, 184, 151);

constexpr int INITPLAYERX = TILE*13;
constexpr int INITPLAYERY = TILE*25;