#include "SplashScreen.h"
#include <QVBoxLayout>
#include <QUrl>

SplashScreen::SplashScreen(QWidget *parent) : QWidget(parent) {
    videoWidget = new QVideoWidget(this);
    player = new QMediaPlayer(this);

    player->setVideoOutput(videoWidget);

    // ⚠️ بدل path
    player->setMedia(QUrl::fromLocalFile("/usr/share/hello-community/video.mp4"));

    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(videoWidget);
    setLayout(layout);

    connect(player, &QMediaPlayer::mediaStatusChanged, this,
        [=](QMediaPlayer::MediaStatus status){
            if(status == QMediaPlayer::EndOfMedia){
                emit videoFinished();
            }
        });

    player->play();
}