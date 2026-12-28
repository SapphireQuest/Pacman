#include "game.h"
#include "settings.h"
#include "map.h"
#include <QWidget>
#include <QPainter>

GameWidget::GameWidget()
{
    this->setWindowTitle("PACMAN");
    this->setFixedSize(SCREENWIDTH, SCREENHEIGHT);
}

void GameWidget::paintEvent(QPaintEvent*)
{
    QPainter p(this);
    p.fillRect(this->rect(), Qt::black);
    drawMap(p);
}

void GameWidget::drawMap(QPainter& p)
{
    p.setRenderHint(QPainter::Antialiasing);
    for(int row = 0; row < (HUD_ROWS+ROWS); row++)
    {
        if (row < 2) continue;
        std::string map_row = MAP[row-2];
        for(int col = 0; col < COLUMNS; col++)
        {
            auto [x,y] = engine.calculatePosition(row, col);
            char current_tile = map_row.at(col);
            if (current_tile == '#')
            {
                p.setPen(Qt::blue);
                p.setBrush(Qt::NoBrush);
                p.drawRoundedRect(x, y, TILE, TILE, 6, 6);
            }
            else if (current_tile == '.')
            {
                p.setPen(Qt::NoPen);
                p.setBrush(Qt::yellow);
                p.drawEllipse(x + 10, y + 10, 4, 4);
            }
            else if(current_tile == ' ')
            {
                p.setPen(Qt::NoPen);
                p.setBrush(Qt::NoBrush);
                p.drawRect(x,y, TILE, TILE);
            }
            else if (current_tile == 'o')
            {
                p.setPen(Qt::NoPen);
                p.setBrush(Qt::yellow);
                p.drawEllipse(x + 4, y + 4, 16, 16);
            }
            else if (current_tile == '-')
            {
                p.setPen(Qt::yellow);
                p.setBrush(Qt::NoBrush);
                p.drawLine(x, y+(TILE/2), x+TILE, y+(TILE/2));
            }

        }
    }
}