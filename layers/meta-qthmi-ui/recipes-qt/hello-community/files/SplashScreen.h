#ifndef SPLASHSCREEN_H
#define SPLASHSCREEN_H

#include <QWidget>
#include <QMediaPlayer>
#include <QVideoWidget>

class SplashScreen : public QWidget {
    Q_OBJECT

public:
    SplashScreen(QWidget *parent = nullptr);

signals:
    void videoFinished();

private:
    QMediaPlayer *player;
    QVideoWidget *videoWidget;
};

#endif