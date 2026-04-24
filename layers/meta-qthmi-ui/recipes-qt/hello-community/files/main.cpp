#include <QApplication>
#include <QStackedWidget>
#include <QScreen>
#include <QPalette>
#include "SplashScreen.h"
#include "MainWindow.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QStackedWidget stack;

    stack.setAutoFillBackground(true);
    QPalette pal = stack.palette();
    pal.setColor(QPalette::Window, Qt::white);
    stack.setPalette(pal);

    stack.setContentsMargins(0,0,0,0);

 
    SplashScreen *splash = new SplashScreen();
    MainWindow *mainWin = new MainWindow();

    stack.addWidget(splash);
    stack.addWidget(mainWin);

    stack.setCurrentWidget(splash);


    QObject::connect(splash, &SplashScreen::videoFinished, [&]() {
        stack.setCurrentWidget(mainWin);
    });

    QScreen *screen = QGuiApplication::primaryScreen();
    QRect screenGeometry = screen->geometry();
    stack.setGeometry(screenGeometry);

    stack.showFullScreen();

    return app.exec();
}
