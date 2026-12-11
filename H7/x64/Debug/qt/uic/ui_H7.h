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
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_H7Class
{
public:
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QWidget *centralWidget;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *H7Class)
    {
        if (H7Class->objectName().isEmpty())
            H7Class->setObjectName("H7Class");
        H7Class->resize(600, 400);
        menuBar = new QMenuBar(H7Class);
        menuBar->setObjectName("menuBar");
        H7Class->setMenuBar(menuBar);
        mainToolBar = new QToolBar(H7Class);
        mainToolBar->setObjectName("mainToolBar");
        H7Class->addToolBar(mainToolBar);
        centralWidget = new QWidget(H7Class);
        centralWidget->setObjectName("centralWidget");
        H7Class->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(H7Class);
        statusBar->setObjectName("statusBar");
        H7Class->setStatusBar(statusBar);

        retranslateUi(H7Class);

        QMetaObject::connectSlotsByName(H7Class);
    } // setupUi

    void retranslateUi(QMainWindow *H7Class)
    {
        H7Class->setWindowTitle(QCoreApplication::translate("H7Class", "H7", nullptr));
    } // retranslateUi

};

namespace Ui {
    class H7Class: public Ui_H7Class {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_H7_H
