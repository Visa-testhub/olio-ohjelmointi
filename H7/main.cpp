#include "H7.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    H7 window;
    window.show();
    return app.exec();
}
