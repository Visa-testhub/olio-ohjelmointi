#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_H7.h"

class H7 : public QMainWindow
{
    Q_OBJECT

public:
    H7(QWidget *parent = nullptr);
    ~H7();

private:
    Ui::H7Class ui;
    int counter = 0;

private slots:
    void OnBtnCountClicked();
	void OnBtnResetClicked();
};

