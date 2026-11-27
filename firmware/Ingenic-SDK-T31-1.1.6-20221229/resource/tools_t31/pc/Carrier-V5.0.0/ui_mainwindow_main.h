/********************************************************************************
** Form generated from reading UI file 'mainwindow_main.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_MAIN_H
#define UI_MAINWINDOW_MAIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow_main
{
public:
    QAction *actionChangeLog;
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label_main;
    QComboBox *comboBox_chip;
    QPushButton *pushButton_ok;
    QMenuBar *menubar;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow_main)
    {
        if (MainWindow_main->objectName().isEmpty())
            MainWindow_main->setObjectName(QString::fromUtf8("MainWindow_main"));
        MainWindow_main->resize(400, 200);
        MainWindow_main->setMinimumSize(QSize(400, 200));
        MainWindow_main->setMaximumSize(QSize(400, 200));
        QFont font;
        font.setPointSize(16);
        font.setBold(false);
        font.setWeight(50);
        MainWindow_main->setFont(font);
        actionChangeLog = new QAction(MainWindow_main);
        actionChangeLog->setObjectName(QString::fromUtf8("actionChangeLog"));
        centralwidget = new QWidget(MainWindow_main);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(30, 70, 333, 31));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label_main = new QLabel(layoutWidget);
        label_main->setObjectName(QString::fromUtf8("label_main"));

        horizontalLayout->addWidget(label_main);

        comboBox_chip = new QComboBox(layoutWidget);
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->addItem(QString());
        comboBox_chip->setObjectName(QString::fromUtf8("comboBox_chip"));

        horizontalLayout->addWidget(comboBox_chip);

        pushButton_ok = new QPushButton(layoutWidget);
        pushButton_ok->setObjectName(QString::fromUtf8("pushButton_ok"));

        horizontalLayout->addWidget(pushButton_ok);

        MainWindow_main->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow_main);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 400, 23));
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName(QString::fromUtf8("menuHelp"));
        MainWindow_main->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow_main);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow_main->setStatusBar(statusbar);

        menubar->addAction(menuHelp->menuAction());
        menuHelp->addAction(actionChangeLog);

        retranslateUi(MainWindow_main);

        QMetaObject::connectSlotsByName(MainWindow_main);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow_main)
    {
        MainWindow_main->setWindowTitle(QApplication::translate("MainWindow_main", "MainWindow", nullptr));
        actionChangeLog->setText(QApplication::translate("MainWindow_main", "ChangeLog", nullptr));
        label_main->setText(QApplication::translate("MainWindow_main", "Chip Chose:", nullptr));
        comboBox_chip->setItemText(0, QApplication::translate("MainWindow_main", "T10", nullptr));
        comboBox_chip->setItemText(1, QApplication::translate("MainWindow_main", "T20", nullptr));
        comboBox_chip->setItemText(2, QApplication::translate("MainWindow_main", "T21", nullptr));
        comboBox_chip->setItemText(3, QApplication::translate("MainWindow_main", "T30", nullptr));
        comboBox_chip->setItemText(4, QApplication::translate("MainWindow_main", "T31", nullptr));
        comboBox_chip->setItemText(5, QApplication::translate("MainWindow_main", "T40", nullptr));
        comboBox_chip->setItemText(6, QApplication::translate("MainWindow_main", "X1630", nullptr));
        comboBox_chip->setItemText(7, QApplication::translate("MainWindow_main", "X1830", nullptr));

        pushButton_ok->setText(QApplication::translate("MainWindow_main", "OK", nullptr));
        menuHelp->setTitle(QApplication::translate("MainWindow_main", "Help", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow_main: public Ui_MainWindow_main {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_MAIN_H
