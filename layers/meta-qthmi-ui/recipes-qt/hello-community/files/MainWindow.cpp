#include "MainWindow.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

MainWindow::MainWindow() {
    counter = 0;

    QVBoxLayout *layout = new QVBoxLayout(this);

    label = new QLabel("0");
    button = new QPushButton("Increment");

    layout->addWidget(label);
    layout->addWidget(button);

    connect(button, &QPushButton::clicked,
            this, &MainWindow::incrementCounter);
}

void MainWindow::incrementCounter()
{
    counter++;
    label->setText(QString::number(counter));
}