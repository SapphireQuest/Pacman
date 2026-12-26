#include "game.h"
#include "settings.h"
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
    p.setPen(Qt::white);
    p.setBrush(Qt::NoBrush);
    for(int col = 0; col < COLUMNS; col++)
    {
        for(int row = 0; row < (HUD_ROWS+ROWS); row++)
        {
            auto [x,y] = engine.calculatePosition(row, col);
            p.drawRect(x,y, TILE, TILE);
        }
    }
}