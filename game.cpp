#include "game.h"
#include "settings.h"
#include "map.h"
#include "player.h"
#include <QWidget>
#include <QPainter>

GameWidget::GameWidget()
{
    this->setWindowTitle("PACMAN");
    this->setFixedSize(SCREENWIDTH, SCREENHEIGHT);
    startTimer(16); 
}

void GameWidget::paintEvent(QPaintEvent*)
{
    QPainter p(this);
    p.fillRect(this->rect(), Qt::black);
    drawMap(p);
    drawPacman(p);
}

void GameWidget::drawMap(QPainter& p)
{
    p.setRenderHint(QPainter::Antialiasing);
    drawWalls(p, Qt::blue, 16);
    drawWalls(p, Qt::black, 12);
    drawRest(p);
}

void GameWidget::drawWalls(QPainter& p, QColor color, int width)
{
    p.setPen(QPen(color, width, Qt::SolidLine, Qt::RoundCap));
    for(int row = HUD_ROWS; row < (ROWS+HUD_ROWS); row++)
    {
        std::string map_row = MAP[row-HUD_ROWS];
        for(int col = 0; col < COLUMNS; col++)
        {
            char current_tile = map_row.at(col);
            if (current_tile != '#') continue;
            auto [x,y] = engine.calculatePosition(row, col);
            double midx = x + TILE / 2;
            double midy = y + TILE / 2;
            
            bool bottom = false;
            bool right = false;
            if (col+1 < COLUMNS && map_row.at(col+1) == '#')
            {
                p.drawLine(midx, midy, midx + TILE, midy);
                right = true;
            }
            if (row - 1 < ROWS && MAP[row-HUD_ROWS+1][col] == '#')
            {
                p.drawLine(midx, midy, midx, midy + TILE);
                bottom = true;
            }
            if (bottom && right && MAP[row-HUD_ROWS+1][col+1] == '#')
            {
                p.fillRect(midx, midy, TILE, TILE, color);
            }
        }
    }
}


void GameWidget::drawRest(QPainter& p)
{
    for(int row = HUD_ROWS; row < (ROWS+HUD_ROWS); row++)
    {
        std::string map_row = MAP[row-HUD_ROWS];
        for(int col = 0; col < COLUMNS; col++)
        {
            auto [x,y] = engine.calculatePosition(row, col);
            char current_tile = map_row.at(col);
            if (current_tile == '.')
            {
                p.setPen(Qt::NoPen);
                p.setBrush(POINTSCOLOR);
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
                p.setBrush(POINTSCOLOR);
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


void GameWidget::drawPacman(QPainter& p)
{
    p.setBrush(Qt::yellow);
    Player player = engine.getPlayer();
    int x = player.getX();
    int y = player.getY();
    p.drawPie(x, y, TILE, TILE, 30 * 16, 300 * 16);
}


void GameWidget::timerEvent(QTimerEvent*)
{
    engine.step();
    update();
}

