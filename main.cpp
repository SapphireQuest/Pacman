#include <QApplication>
#include <QPushButton>

int main(int argc, char *argv[]) 
{
    QApplication app(argc, argv);
    QPushButton przycisk("Hej, dziala!");
    przycisk.resize(300, 100);
    przycisk.show();
    return app.exec();
}