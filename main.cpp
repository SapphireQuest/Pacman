#include "game.h"
#include "settings.h"
#include <QApplication>
#include <QWidget>





int main(int argc, char *argv[]) 
{
    QApplication app(argc, argv);
    GameWidget gameWidget;
    gameWidget.setWindowTitle("PACMAN");
    gameWidget.setFixedSize(SCREENWIDTH, SCREENHEIGHT);



    
    gameWidget.show();
    return app.exec();
}