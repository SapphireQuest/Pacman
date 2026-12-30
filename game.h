#pragma once
#include "engine.h"
#include <QWidget>
#include <QPaintEvent>


class GameWidget : public QWidget
{
    private:
        void drawMap(QPainter& p);
        void drawWalls(QPainter& p, QColor color, int width);
        void drawRest(QPainter& p);
        void drawPacman(QPainter& p);
        Engine engine;
    protected:
        void paintEvent(QPaintEvent *event) override;
        void timerEvent(QTimerEvent *event) override;
    public:
        GameWidget();
};