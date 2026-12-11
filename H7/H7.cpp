#include "H7.h"

H7::H7(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);

	connect(ui.btnCount, &QPushButton::clicked, this, &H7::OnBtnCountClicked);
	connect(ui.btnReset, &QPushButton::clicked, this, &H7::OnBtnResetClicked);
}

H7::~H7()
{}

void H7::OnBtnCountClicked()
{
    counter++;

    QString s = QString::number(counter);
    ui.txtResult->setText(s);
    ui.labelInfo->setText("Painiketta painettu " + s + " kertaa");
}

void H7::OnBtnResetClicked()
{
    counter = 0;

    ui.txtResult->setText("0");
    ui.labelInfo->setText("Painiketta painettu 0 kertaa");
}
