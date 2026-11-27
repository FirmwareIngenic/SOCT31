/********************************************************************************
** Form generated from reading UI file 'dialog_isp_t40.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_ISP_T40_H
#define UI_DIALOG_ISP_T40_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Dialog_ISP_t40
{
public:
    QGroupBox *groupBox_3;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_fps_num;
    QLineEdit *lineEdit_sensor_fps_num;
    QLabel *label_fps_den;
    QLineEdit *lineEdit_sensor_fps_den;
    QHBoxLayout *horizontalLayout_9;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *pushButton_sensor_fps_set;
    QPushButton *ISPSDK;

    void setupUi(QDialog *Dialog_ISP_t40)
    {
        if (Dialog_ISP_t40->objectName().isEmpty())
            Dialog_ISP_t40->setObjectName(QString::fromUtf8("Dialog_ISP_t40"));
        Dialog_ISP_t40->resize(439, 643);
        Dialog_ISP_t40->setMinimumSize(QSize(0, 0));
        groupBox_3 = new QGroupBox(Dialog_ISP_t40);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        groupBox_3->setGeometry(QRect(9, 9, 390, 85));
        verticalLayout_4 = new QVBoxLayout(groupBox_3);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_fps_num = new QLabel(groupBox_3);
        label_fps_num->setObjectName(QString::fromUtf8("label_fps_num"));

        horizontalLayout_8->addWidget(label_fps_num);

        lineEdit_sensor_fps_num = new QLineEdit(groupBox_3);
        lineEdit_sensor_fps_num->setObjectName(QString::fromUtf8("lineEdit_sensor_fps_num"));

        horizontalLayout_8->addWidget(lineEdit_sensor_fps_num);

        label_fps_den = new QLabel(groupBox_3);
        label_fps_den->setObjectName(QString::fromUtf8("label_fps_den"));

        horizontalLayout_8->addWidget(label_fps_den);

        lineEdit_sensor_fps_den = new QLineEdit(groupBox_3);
        lineEdit_sensor_fps_den->setObjectName(QString::fromUtf8("lineEdit_sensor_fps_den"));

        horizontalLayout_8->addWidget(lineEdit_sensor_fps_den);


        verticalLayout_4->addLayout(horizontalLayout_8);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_3);

        pushButton_sensor_fps_set = new QPushButton(groupBox_3);
        pushButton_sensor_fps_set->setObjectName(QString::fromUtf8("pushButton_sensor_fps_set"));

        horizontalLayout_9->addWidget(pushButton_sensor_fps_set);


        verticalLayout_4->addLayout(horizontalLayout_9);

        ISPSDK = new QPushButton(Dialog_ISP_t40);
        ISPSDK->setObjectName(QString::fromUtf8("ISPSDK"));
        ISPSDK->setEnabled(true);
        ISPSDK->setGeometry(QRect(9, 100, 75, 23));
        ISPSDK->setFlat(false);

        retranslateUi(Dialog_ISP_t40);

        QMetaObject::connectSlotsByName(Dialog_ISP_t40);
    } // setupUi

    void retranslateUi(QDialog *Dialog_ISP_t40)
    {
        Dialog_ISP_t40->setWindowTitle(QApplication::translate("Dialog_ISP_t40", "Dialog", nullptr));
        groupBox_3->setTitle(QApplication::translate("Dialog_ISP_t40", "Sensor FPS", nullptr));
        label_fps_num->setText(QApplication::translate("Dialog_ISP_t40", "FPS_Num", nullptr));
        label_fps_den->setText(QApplication::translate("Dialog_ISP_t40", "FPS_Den", nullptr));
        pushButton_sensor_fps_set->setText(QApplication::translate("Dialog_ISP_t40", "confirm", nullptr));
        ISPSDK->setText(QApplication::translate("Dialog_ISP_t40", "ISP  SDK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_ISP_t40: public Ui_Dialog_ISP_t40 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_ISP_T40_H
