/********************************************************************************
** Form generated from reading UI file 'dialog_sensor_t40.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_SENSOR_T40_H
#define UI_DIALOG_SENSOR_T40_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Dialog_sensor_t40
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QLabel *label_3;
    QLineEdit *lineEdit;
    QLabel *label_2;
    QLineEdit *lineEdit_2;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_5;
    QLineEdit *lineEdit_3;
    QLabel *label_6;
    QLineEdit *lineEdit_4;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_13;
    QLineEdit *lineEdit_11;
    QLabel *label_14;
    QLineEdit *lineEdit_12;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_2;
    QPushButton *pushButton;

    void setupUi(QDialog *Dialog_sensor_t40)
    {
        if (Dialog_sensor_t40->objectName().isEmpty())
            Dialog_sensor_t40->setObjectName(QString::fromUtf8("Dialog_sensor_t40"));
        Dialog_sensor_t40->resize(233, 321);
        verticalLayout = new QVBoxLayout(Dialog_sensor_t40);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(Dialog_sensor_t40);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_3 = new QLabel(Dialog_sensor_t40);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout->addWidget(label_3);

        lineEdit = new QLineEdit(Dialog_sensor_t40);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        horizontalLayout->addWidget(lineEdit);

        label_2 = new QLabel(Dialog_sensor_t40);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout->addWidget(label_2);

        lineEdit_2 = new QLineEdit(Dialog_sensor_t40);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));

        horizontalLayout->addWidget(lineEdit_2);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_5 = new QLabel(Dialog_sensor_t40);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_4->addWidget(label_5);

        lineEdit_3 = new QLineEdit(Dialog_sensor_t40);
        lineEdit_3->setObjectName(QString::fromUtf8("lineEdit_3"));

        horizontalLayout_4->addWidget(lineEdit_3);

        label_6 = new QLabel(Dialog_sensor_t40);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_4->addWidget(label_6);

        lineEdit_4 = new QLineEdit(Dialog_sensor_t40);
        lineEdit_4->setObjectName(QString::fromUtf8("lineEdit_4"));

        horizontalLayout_4->addWidget(lineEdit_4);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_13 = new QLabel(Dialog_sensor_t40);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        horizontalLayout_8->addWidget(label_13);

        lineEdit_11 = new QLineEdit(Dialog_sensor_t40);
        lineEdit_11->setObjectName(QString::fromUtf8("lineEdit_11"));

        horizontalLayout_8->addWidget(lineEdit_11);

        label_14 = new QLabel(Dialog_sensor_t40);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        horizontalLayout_8->addWidget(label_14);

        lineEdit_12 = new QLineEdit(Dialog_sensor_t40);
        lineEdit_12->setObjectName(QString::fromUtf8("lineEdit_12"));

        horizontalLayout_8->addWidget(lineEdit_12);


        verticalLayout->addLayout(horizontalLayout_8);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        pushButton_2 = new QPushButton(Dialog_sensor_t40);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

        horizontalLayout_3->addWidget(pushButton_2);

        pushButton = new QPushButton(Dialog_sensor_t40);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        horizontalLayout_3->addWidget(pushButton);


        verticalLayout->addLayout(horizontalLayout_3);


        retranslateUi(Dialog_sensor_t40);

        QMetaObject::connectSlotsByName(Dialog_sensor_t40);
    } // setupUi

    void retranslateUi(QDialog *Dialog_sensor_t40)
    {
        Dialog_sensor_t40->setWindowTitle(QApplication::translate("Dialog_sensor_t40", "Dialog", nullptr));
        label->setText(QApplication::translate("Dialog_sensor_t40", "Sensor Controller", nullptr));
        label_3->setText(QApplication::translate("Dialog_sensor_t40", "reg", nullptr));
        label_2->setText(QApplication::translate("Dialog_sensor_t40", "value", nullptr));
        label_5->setText(QApplication::translate("Dialog_sensor_t40", "reg", nullptr));
        label_6->setText(QApplication::translate("Dialog_sensor_t40", "value", nullptr));
        label_13->setText(QApplication::translate("Dialog_sensor_t40", "reg", nullptr));
        label_14->setText(QApplication::translate("Dialog_sensor_t40", "value", nullptr));
        pushButton_2->setText(QApplication::translate("Dialog_sensor_t40", "write", nullptr));
        pushButton->setText(QApplication::translate("Dialog_sensor_t40", "read", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_sensor_t40: public Ui_Dialog_sensor_t40 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_SENSOR_T40_H
