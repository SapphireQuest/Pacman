#pragma once
#include "engine.h"
#include <QWidget>
#include <QPaintEvent>


class GameWidget : public QWidget
{
    private:
        void drawMap(QPainter& p);
        Engine engine;
    protected:
        void paintEvent(QPaintEvent *event) override;
    public:
        GameWidget();
};