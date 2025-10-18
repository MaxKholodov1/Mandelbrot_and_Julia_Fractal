#pragma GCC optimize("-O3")
#pragma GCC optimize("unroll-loops")

#include "juliawidget.h"


#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    MainWindow window;  // <-- используй свой класс

    window.setWindowTitle("Julia Set");

    window.show();

    return app.exec();
}
