#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QPushButton>
#include <QLabel>

class MainWindow : public QWidget {
    Q_OBJECT

public:
    MainWindow();

private slots:
    void incrementCounter();

private:
    QPushButton *button;
    QLabel *label;
    int counter;
};

#endif