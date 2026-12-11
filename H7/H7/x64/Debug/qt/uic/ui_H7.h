/********************************************************************************
** Form generated from reading UI file 'H7.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_H7_H
#define UI_H7_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_H7Class
{
public:
    QWidget *centralWidget;
    QPushButton *btnCount;
    QPushButton *btnReset;
    QLineEdit *txtResult;
    QLabel *labelInfo;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *H7Class)
    {
        if (H7Class->objectName().isEmpty())
            H7Class->setObjectName("H7Class");
        H7Class->resize(600, 400);
        centralWidget = new QWidget(H7Class);
        centralWidget->setObjectName("centralWidget");
        btnCount = new QPushButton(centralWidget);
        btnCount->setObjectName("btnCount");
        btnCount->setGeometry(QRect(50, 90, 80, 24));
        btnReset = new QPushButton(centralWidget);
        btnReset->setObjectName("btnReset");
        btnReset->setGeometry(QRect(50, 160, 80, 24));
        txtResult = new QLineEdit(centralWidget);
        txtResult->setObjectName("txtResult");
        txtResult->setGeometry(QRect(210, 130, 113, 24));
        labelInfo = new QLabel(centralWidget);
        labelInfo->setObjectName("labelInfo");
        labelInfo->setGeometry(QRect(90, 240, 181, 16));
        H7Class->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(H7Class);
        menuBar->setObjectName("menuBar");
        H7Class->setMenuBar(menuBar);
        mainToolBar = new QToolBar(H7Class);
        mainToolBar->setObjectName("mainToolBar");
        H7Class->addToolBar(Qt::ToolBarArea::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(H7Class);
        statusBar->setObjectName("statusBar");
        H7Class->setStatusBar(statusBar);

        retranslateUi(H7Class);

        QMetaObject::connectSlotsByName(H7Class);
    } // setupUi

    void retranslateUi(QMainWindow *H7Class)
    {
        H7Class->setWindowTitle(QCoreApplication::translate("H7Class", "H7", nullptr));
        btnCount->setText(QCoreApplication::translate("H7Class", "Count", nullptr));
        btnReset->setText(QCoreApplication::translate("H7Class", "Reset", nullptr));
        txtResult->setText(QCoreApplication::translate("H7Class", "0", nullptr));
        labelInfo->setText(QCoreApplication::translate("H7Class", "Painiketta Count painettu kertaa", nullptr));
    } // retranslateUi

};

namespace Ui {
    class H7Class: public Ui_H7Class {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_H7_H
