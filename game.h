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
        Engine engine;
    protected:
        void paintEvent(QPaintEvent *event) override;
    public:
        GameWidget();
};