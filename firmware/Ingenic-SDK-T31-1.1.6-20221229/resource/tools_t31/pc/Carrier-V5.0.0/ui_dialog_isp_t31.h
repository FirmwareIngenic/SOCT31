/********************************************************************************
** Form generated from reading UI file 'dialog_isp_t31.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_ISP_T31_H
#define UI_DIALOG_ISP_T31_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollBar>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Dialog_ISP_t31
{
public:
    QVBoxLayout *verticalLayout_3;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout;
    QCheckBox *wdr;
    QCheckBox *denoise3d;
    QCheckBox *iridix;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_Saturation;
    QScrollBar *horizontalScrollBar_Saturation;
    QSpinBox *spinBox_Saturation;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_contrast;
    QScrollBar *horizontalScrollBar_contrast;
    QSpinBox *spinBox_contrast;
    QHBoxLayout *horizontalLayout;
    QLabel *label_brightness;
    QScrollBar *horizontalScrollBar_brightness;
    QSpinBox *spinBox_brightness;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_brightness_2;
    QScrollBar *horizontalScrollBar_sharpness;
    QSpinBox *spinBox_sharpness;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_ispconfirm;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_5;
    QComboBox *comboBox_antilficker;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label;
    QLineEdit *lineEdit_senor_register_1;
    QLabel *label_2;
    QLineEdit *lineEdit_senor_value_1;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_3;
    QLineEdit *lineEdit_senor_register_2;
    QLabel *label_4;
    QLineEdit *lineEdit_senor_value_2;
    QHBoxLayout *horizontalLayout_7;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton_sensor_read;
    QPushButton *pushButton_sensor_write;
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
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *Dialog_ISP_t31)
    {
        if (Dialog_ISP_t31->objectName().isEmpty())
            Dialog_ISP_t31->setObjectName(QString::fromUtf8("Dialog_ISP_t31"));
        Dialog_ISP_t31->resize(439, 643);
        Dialog_ISP_t31->setMinimumSize(QSize(0, 0));
        verticalLayout_3 = new QVBoxLayout(Dialog_ISP_t31);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        groupBox = new QGroupBox(Dialog_ISP_t31);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout = new QVBoxLayout(groupBox);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        wdr = new QCheckBox(groupBox);
        wdr->setObjectName(QString::fromUtf8("wdr"));

        verticalLayout->addWidget(wdr);

        denoise3d = new QCheckBox(groupBox);
        denoise3d->setObjectName(QString::fromUtf8("denoise3d"));

        verticalLayout->addWidget(denoise3d);

        iridix = new QCheckBox(groupBox);
        iridix->setObjectName(QString::fromUtf8("iridix"));

        verticalLayout->addWidget(iridix);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_Saturation = new QLabel(groupBox);
        label_Saturation->setObjectName(QString::fromUtf8("label_Saturation"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label_Saturation->sizePolicy().hasHeightForWidth());
        label_Saturation->setSizePolicy(sizePolicy);
        label_Saturation->setMinimumSize(QSize(60, 0));
        label_Saturation->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_2->addWidget(label_Saturation);

        horizontalScrollBar_Saturation = new QScrollBar(groupBox);
        horizontalScrollBar_Saturation->setObjectName(QString::fromUtf8("horizontalScrollBar_Saturation"));
        horizontalScrollBar_Saturation->setMaximum(99);
        horizontalScrollBar_Saturation->setOrientation(Qt::Horizontal);

        horizontalLayout_2->addWidget(horizontalScrollBar_Saturation);

        spinBox_Saturation = new QSpinBox(groupBox);
        spinBox_Saturation->setObjectName(QString::fromUtf8("spinBox_Saturation"));
        QSizePolicy sizePolicy1(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(spinBox_Saturation->sizePolicy().hasHeightForWidth());
        spinBox_Saturation->setSizePolicy(sizePolicy1);

        horizontalLayout_2->addWidget(spinBox_Saturation);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_contrast = new QLabel(groupBox);
        label_contrast->setObjectName(QString::fromUtf8("label_contrast"));
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(label_contrast->sizePolicy().hasHeightForWidth());
        label_contrast->setSizePolicy(sizePolicy2);
        label_contrast->setMinimumSize(QSize(60, 0));
        label_contrast->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_3->addWidget(label_contrast);

        horizontalScrollBar_contrast = new QScrollBar(groupBox);
        horizontalScrollBar_contrast->setObjectName(QString::fromUtf8("horizontalScrollBar_contrast"));
        horizontalScrollBar_contrast->setMaximum(99);
        horizontalScrollBar_contrast->setOrientation(Qt::Horizontal);

        horizontalLayout_3->addWidget(horizontalScrollBar_contrast);

        spinBox_contrast = new QSpinBox(groupBox);
        spinBox_contrast->setObjectName(QString::fromUtf8("spinBox_contrast"));
        sizePolicy1.setHeightForWidth(spinBox_contrast->sizePolicy().hasHeightForWidth());
        spinBox_contrast->setSizePolicy(sizePolicy1);

        horizontalLayout_3->addWidget(spinBox_contrast);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_brightness = new QLabel(groupBox);
        label_brightness->setObjectName(QString::fromUtf8("label_brightness"));
        sizePolicy2.setHeightForWidth(label_brightness->sizePolicy().hasHeightForWidth());
        label_brightness->setSizePolicy(sizePolicy2);
        label_brightness->setMinimumSize(QSize(60, 0));
        label_brightness->setMaximumSize(QSize(60, 16777215));

        horizontalLayout->addWidget(label_brightness);

        horizontalScrollBar_brightness = new QScrollBar(groupBox);
        horizontalScrollBar_brightness->setObjectName(QString::fromUtf8("horizontalScrollBar_brightness"));
        horizontalScrollBar_brightness->setMaximum(99);
        horizontalScrollBar_brightness->setOrientation(Qt::Horizontal);

        horizontalLayout->addWidget(horizontalScrollBar_brightness);

        spinBox_brightness = new QSpinBox(groupBox);
        spinBox_brightness->setObjectName(QString::fromUtf8("spinBox_brightness"));
        sizePolicy1.setHeightForWidth(spinBox_brightness->sizePolicy().hasHeightForWidth());
        spinBox_brightness->setSizePolicy(sizePolicy1);

        horizontalLayout->addWidget(spinBox_brightness);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        label_brightness_2 = new QLabel(groupBox);
        label_brightness_2->setObjectName(QString::fromUtf8("label_brightness_2"));
        sizePolicy2.setHeightForWidth(label_brightness_2->sizePolicy().hasHeightForWidth());
        label_brightness_2->setSizePolicy(sizePolicy2);
        label_brightness_2->setMinimumSize(QSize(60, 0));
        label_brightness_2->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_10->addWidget(label_brightness_2);

        horizontalScrollBar_sharpness = new QScrollBar(groupBox);
        horizontalScrollBar_sharpness->setObjectName(QString::fromUtf8("horizontalScrollBar_sharpness"));
        horizontalScrollBar_sharpness->setMaximum(99);
        horizontalScrollBar_sharpness->setOrientation(Qt::Horizontal);

        horizontalLayout_10->addWidget(horizontalScrollBar_sharpness);

        spinBox_sharpness = new QSpinBox(groupBox);
        spinBox_sharpness->setObjectName(QString::fromUtf8("spinBox_sharpness"));
        sizePolicy1.setHeightForWidth(spinBox_sharpness->sizePolicy().hasHeightForWidth());
        spinBox_sharpness->setSizePolicy(sizePolicy1);

        horizontalLayout_10->addWidget(spinBox_sharpness);


        verticalLayout->addLayout(horizontalLayout_10);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        pushButton_ispconfirm = new QPushButton(groupBox);
        pushButton_ispconfirm->setObjectName(QString::fromUtf8("pushButton_ispconfirm"));
        sizePolicy1.setHeightForWidth(pushButton_ispconfirm->sizePolicy().hasHeightForWidth());
        pushButton_ispconfirm->setSizePolicy(sizePolicy1);
        pushButton_ispconfirm->setContextMenuPolicy(Qt::DefaultContextMenu);
        pushButton_ispconfirm->setLayoutDirection(Qt::LeftToRight);
        pushButton_ispconfirm->setAutoFillBackground(false);
        pushButton_ispconfirm->setAutoDefault(true);

        horizontalLayout_4->addWidget(pushButton_ispconfirm);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_11->addWidget(label_5);

        comboBox_antilficker = new QComboBox(groupBox);
        comboBox_antilficker->addItem(QString());
        comboBox_antilficker->addItem(QString());
        comboBox_antilficker->addItem(QString());
        comboBox_antilficker->setObjectName(QString::fromUtf8("comboBox_antilficker"));

        horizontalLayout_11->addWidget(comboBox_antilficker);


        verticalLayout->addLayout(horizontalLayout_11);


        verticalLayout_3->addWidget(groupBox);

        groupBox_2 = new QGroupBox(Dialog_ISP_t31);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        verticalLayout_2 = new QVBoxLayout(groupBox_2);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label = new QLabel(groupBox_2);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_5->addWidget(label);

        lineEdit_senor_register_1 = new QLineEdit(groupBox_2);
        lineEdit_senor_register_1->setObjectName(QString::fromUtf8("lineEdit_senor_register_1"));

        horizontalLayout_5->addWidget(lineEdit_senor_register_1);

        label_2 = new QLabel(groupBox_2);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_5->addWidget(label_2);

        lineEdit_senor_value_1 = new QLineEdit(groupBox_2);
        lineEdit_senor_value_1->setObjectName(QString::fromUtf8("lineEdit_senor_value_1"));

        horizontalLayout_5->addWidget(lineEdit_senor_value_1);


        verticalLayout_2->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout_6->addWidget(label_3);

        lineEdit_senor_register_2 = new QLineEdit(groupBox_2);
        lineEdit_senor_register_2->setObjectName(QString::fromUtf8("lineEdit_senor_register_2"));

        horizontalLayout_6->addWidget(lineEdit_senor_register_2);

        label_4 = new QLabel(groupBox_2);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        horizontalLayout_6->addWidget(label_4);

        lineEdit_senor_value_2 = new QLineEdit(groupBox_2);
        lineEdit_senor_value_2->setObjectName(QString::fromUtf8("lineEdit_senor_value_2"));

        horizontalLayout_6->addWidget(lineEdit_senor_value_2);


        verticalLayout_2->addLayout(horizontalLayout_6);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_2);

        pushButton_sensor_read = new QPushButton(groupBox_2);
        pushButton_sensor_read->setObjectName(QString::fromUtf8("pushButton_sensor_read"));

        horizontalLayout_7->addWidget(pushButton_sensor_read);

        pushButton_sensor_write = new QPushButton(groupBox_2);
        pushButton_sensor_write->setObjectName(QString::fromUtf8("pushButton_sensor_write"));

        horizontalLayout_7->addWidget(pushButton_sensor_write);


        verticalLayout_2->addLayout(horizontalLayout_7);


        verticalLayout_3->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(Dialog_ISP_t31);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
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


        verticalLayout_3->addWidget(groupBox_3);

        ISPSDK = new QPushButton(Dialog_ISP_t31);
        ISPSDK->setObjectName(QString::fromUtf8("ISPSDK"));
        ISPSDK->setEnabled(true);
        ISPSDK->setFlat(false);

        verticalLayout_3->addWidget(ISPSDK);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);


        retranslateUi(Dialog_ISP_t31);

        QMetaObject::connectSlotsByName(Dialog_ISP_t31);
    } // setupUi

    void retranslateUi(QDialog *Dialog_ISP_t31)
    {
        Dialog_ISP_t31->setWindowTitle(QApplication::translate("Dialog_ISP_t31", "Dialog", nullptr));
        groupBox->setTitle(QApplication::translate("Dialog_ISP_t31", "ISP Controller", nullptr));
        wdr->setText(QApplication::translate("Dialog_ISP_t31", "WDR", nullptr));
        denoise3d->setText(QApplication::translate("Dialog_ISP_t31", "3D Denoise", nullptr));
        iridix->setText(QApplication::translate("Dialog_ISP_t31", "Dynamic Range Compression", nullptr));
        label_Saturation->setText(QApplication::translate("Dialog_ISP_t31", "saturation", nullptr));
        label_contrast->setText(QApplication::translate("Dialog_ISP_t31", "contrast", nullptr));
        label_brightness->setText(QApplication::translate("Dialog_ISP_t31", "brightness", nullptr));
        label_brightness_2->setText(QApplication::translate("Dialog_ISP_t31", "sharpness", nullptr));
        pushButton_ispconfirm->setText(QApplication::translate("Dialog_ISP_t31", "comfirm", nullptr));
        label_5->setText(QApplication::translate("Dialog_ISP_t31", "antiflicker", nullptr));
        comboBox_antilficker->setItemText(0, QApplication::translate("Dialog_ISP_t31", "DISABLE", nullptr));
        comboBox_antilficker->setItemText(1, QApplication::translate("Dialog_ISP_t31", "50Hz", nullptr));
        comboBox_antilficker->setItemText(2, QApplication::translate("Dialog_ISP_t31", "60Hz", nullptr));

        groupBox_2->setTitle(QApplication::translate("Dialog_ISP_t31", "Sensor Controller", nullptr));
        label->setText(QApplication::translate("Dialog_ISP_t31", "register", nullptr));
        label_2->setText(QApplication::translate("Dialog_ISP_t31", "value", nullptr));
        label_3->setText(QApplication::translate("Dialog_ISP_t31", "register", nullptr));
        label_4->setText(QApplication::translate("Dialog_ISP_t31", "value", nullptr));
        pushButton_sensor_read->setText(QApplication::translate("Dialog_ISP_t31", "READ", nullptr));
        pushButton_sensor_write->setText(QApplication::translate("Dialog_ISP_t31", "WRITE", nullptr));
        groupBox_3->setTitle(QApplication::translate("Dialog_ISP_t31", "Sensor FPS", nullptr));
        label_fps_num->setText(QApplication::translate("Dialog_ISP_t31", "FPS_Num", nullptr));
        label_fps_den->setText(QApplication::translate("Dialog_ISP_t31", "FPS_Den", nullptr));
        pushButton_sensor_fps_set->setText(QApplication::translate("Dialog_ISP_t31", "confirm", nullptr));
        ISPSDK->setText(QApplication::translate("Dialog_ISP_t31", "ISP  SDK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_ISP_t31: public Ui_Dialog_ISP_t31 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_ISP_T31_H
