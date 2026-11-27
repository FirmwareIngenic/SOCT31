/********************************************************************************
** Form generated from reading UI file 'dialog_encode_t40.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_ENCODE_T40_H
#define UI_DIALOG_ENCODE_T40_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialog_Encode_t40
{
public:
    QTabWidget *tabWidget;
    QWidget *tab;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBox_mainDisplay;
    QVBoxLayout *verticalLayout_20;
    QHBoxLayout *horizontalLayout_miandisplay;
    QCheckBox *checkBox_maindisplay;
    QGroupBox *groupBox_mainRCM;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_enc_type_main;
    QLabel *label_mainRCM;
    QComboBox *comboBox_mainRCM;
    QWidget *widget;
    QVBoxLayout *verticalLayout_rc_main;
    QGroupBox *groupBox_mianconfirm;
    QHBoxLayout *horizontalLayout;
    QPushButton *setParamButton;
    QPushButton *setParamButton_restore_to_default;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_mainEncodeConfirm;
    QHBoxLayout *horizontalLayout_mainok;
    QSpacerItem *verticalSpacer_3;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_6;
    QVBoxLayout *verticalLayout_19;
    QHBoxLayout *horizontalLayout_21;
    QCheckBox *checkBox_seconddisplay;
    QGroupBox *groupBox_8;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_17;
    QComboBox *comboBox_secondResolution;
    QGroupBox *groupBox_4;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_enc_type_sec;
    QLabel *label_6;
    QComboBox *comboBox_secondRCM;
    QVBoxLayout *verticalLayout_rc_sec;
    QHBoxLayout *horizontalLayout_25;
    QPushButton *setParamButton_2;
    QPushButton *setParamButton_restore_to_default_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton_secondEncodeConfirm;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *Dialog_Encode_t40)
    {
        if (Dialog_Encode_t40->objectName().isEmpty())
            Dialog_Encode_t40->setObjectName(QString::fromUtf8("Dialog_Encode_t40"));
        Dialog_Encode_t40->resize(523, 632);
        Dialog_Encode_t40->setMinimumSize(QSize(523, 632));
        Dialog_Encode_t40->setMaximumSize(QSize(16777215, 16777215));
        tabWidget = new QTabWidget(Dialog_Encode_t40);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(0, 20, 521, 601));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout = new QVBoxLayout(tab);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        groupBox_mainDisplay = new QGroupBox(tab);
        groupBox_mainDisplay->setObjectName(QString::fromUtf8("groupBox_mainDisplay"));
        groupBox_mainDisplay->setMinimumSize(QSize(0, 60));
        verticalLayout_20 = new QVBoxLayout(groupBox_mainDisplay);
        verticalLayout_20->setObjectName(QString::fromUtf8("verticalLayout_20"));
        horizontalLayout_miandisplay = new QHBoxLayout();
        horizontalLayout_miandisplay->setObjectName(QString::fromUtf8("horizontalLayout_miandisplay"));
        checkBox_maindisplay = new QCheckBox(groupBox_mainDisplay);
        checkBox_maindisplay->setObjectName(QString::fromUtf8("checkBox_maindisplay"));

        horizontalLayout_miandisplay->addWidget(checkBox_maindisplay);


        verticalLayout_20->addLayout(horizontalLayout_miandisplay);


        verticalLayout->addWidget(groupBox_mainDisplay);

        groupBox_mainRCM = new QGroupBox(tab);
        groupBox_mainRCM->setObjectName(QString::fromUtf8("groupBox_mainRCM"));
        groupBox_mainRCM->setMinimumSize(QSize(0, 0));
        horizontalLayout_12 = new QHBoxLayout(groupBox_mainRCM);
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        label_enc_type_main = new QLabel(groupBox_mainRCM);
        label_enc_type_main->setObjectName(QString::fromUtf8("label_enc_type_main"));

        horizontalLayout_12->addWidget(label_enc_type_main);

        label_mainRCM = new QLabel(groupBox_mainRCM);
        label_mainRCM->setObjectName(QString::fromUtf8("label_mainRCM"));

        horizontalLayout_12->addWidget(label_mainRCM);

        comboBox_mainRCM = new QComboBox(groupBox_mainRCM);
        comboBox_mainRCM->addItem(QString());
        comboBox_mainRCM->addItem(QString());
        comboBox_mainRCM->addItem(QString());
        comboBox_mainRCM->addItem(QString());
        comboBox_mainRCM->addItem(QString());
        comboBox_mainRCM->setObjectName(QString::fromUtf8("comboBox_mainRCM"));
        comboBox_mainRCM->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_12->addWidget(comboBox_mainRCM);


        verticalLayout->addWidget(groupBox_mainRCM);

        widget = new QWidget(tab);
        widget->setObjectName(QString::fromUtf8("widget"));

        verticalLayout->addWidget(widget);

        verticalLayout_rc_main = new QVBoxLayout();
        verticalLayout_rc_main->setObjectName(QString::fromUtf8("verticalLayout_rc_main"));

        verticalLayout->addLayout(verticalLayout_rc_main);

        groupBox_mianconfirm = new QGroupBox(tab);
        groupBox_mianconfirm->setObjectName(QString::fromUtf8("groupBox_mianconfirm"));
        horizontalLayout = new QHBoxLayout(groupBox_mianconfirm);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        setParamButton = new QPushButton(groupBox_mianconfirm);
        setParamButton->setObjectName(QString::fromUtf8("setParamButton"));

        horizontalLayout->addWidget(setParamButton);

        setParamButton_restore_to_default = new QPushButton(groupBox_mianconfirm);
        setParamButton_restore_to_default->setObjectName(QString::fromUtf8("setParamButton_restore_to_default"));

        horizontalLayout->addWidget(setParamButton_restore_to_default);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        pushButton_mainEncodeConfirm = new QPushButton(groupBox_mianconfirm);
        pushButton_mainEncodeConfirm->setObjectName(QString::fromUtf8("pushButton_mainEncodeConfirm"));

        horizontalLayout->addWidget(pushButton_mainEncodeConfirm);


        verticalLayout->addWidget(groupBox_mianconfirm);

        horizontalLayout_mainok = new QHBoxLayout();
        horizontalLayout_mainok->setObjectName(QString::fromUtf8("horizontalLayout_mainok"));

        verticalLayout->addLayout(horizontalLayout_mainok);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        verticalLayout_2 = new QVBoxLayout(tab_2);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        groupBox_6 = new QGroupBox(tab_2);
        groupBox_6->setObjectName(QString::fromUtf8("groupBox_6"));
        groupBox_6->setMinimumSize(QSize(0, 60));
        verticalLayout_19 = new QVBoxLayout(groupBox_6);
        verticalLayout_19->setObjectName(QString::fromUtf8("verticalLayout_19"));
        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName(QString::fromUtf8("horizontalLayout_21"));
        checkBox_seconddisplay = new QCheckBox(groupBox_6);
        checkBox_seconddisplay->setObjectName(QString::fromUtf8("checkBox_seconddisplay"));
        checkBox_seconddisplay->setMinimumSize(QSize(0, 20));

        horizontalLayout_21->addWidget(checkBox_seconddisplay);


        verticalLayout_19->addLayout(horizontalLayout_21);


        verticalLayout_2->addWidget(groupBox_6);

        groupBox_8 = new QGroupBox(tab_2);
        groupBox_8->setObjectName(QString::fromUtf8("groupBox_8"));
        groupBox_8->setMinimumSize(QSize(0, 0));
        horizontalLayout_14 = new QHBoxLayout(groupBox_8);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        label_17 = new QLabel(groupBox_8);
        label_17->setObjectName(QString::fromUtf8("label_17"));

        horizontalLayout_14->addWidget(label_17);

        comboBox_secondResolution = new QComboBox(groupBox_8);
        comboBox_secondResolution->addItem(QString());
        comboBox_secondResolution->addItem(QString());
        comboBox_secondResolution->addItem(QString());
        comboBox_secondResolution->setObjectName(QString::fromUtf8("comboBox_secondResolution"));
        comboBox_secondResolution->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_14->addWidget(comboBox_secondResolution);


        verticalLayout_2->addWidget(groupBox_8);

        groupBox_4 = new QGroupBox(tab_2);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        groupBox_4->setMinimumSize(QSize(0, 0));
        horizontalLayout_5 = new QHBoxLayout(groupBox_4);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_enc_type_sec = new QLabel(groupBox_4);
        label_enc_type_sec->setObjectName(QString::fromUtf8("label_enc_type_sec"));

        horizontalLayout_5->addWidget(label_enc_type_sec);

        label_6 = new QLabel(groupBox_4);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_5->addWidget(label_6);

        comboBox_secondRCM = new QComboBox(groupBox_4);
        comboBox_secondRCM->addItem(QString());
        comboBox_secondRCM->addItem(QString());
        comboBox_secondRCM->addItem(QString());
        comboBox_secondRCM->addItem(QString());
        comboBox_secondRCM->addItem(QString());
        comboBox_secondRCM->setObjectName(QString::fromUtf8("comboBox_secondRCM"));
        comboBox_secondRCM->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_5->addWidget(comboBox_secondRCM);


        verticalLayout_2->addWidget(groupBox_4);

        verticalLayout_rc_sec = new QVBoxLayout();
        verticalLayout_rc_sec->setObjectName(QString::fromUtf8("verticalLayout_rc_sec"));

        verticalLayout_2->addLayout(verticalLayout_rc_sec);

        horizontalLayout_25 = new QHBoxLayout();
        horizontalLayout_25->setObjectName(QString::fromUtf8("horizontalLayout_25"));
        setParamButton_2 = new QPushButton(tab_2);
        setParamButton_2->setObjectName(QString::fromUtf8("setParamButton_2"));

        horizontalLayout_25->addWidget(setParamButton_2);

        setParamButton_restore_to_default_2 = new QPushButton(tab_2);
        setParamButton_restore_to_default_2->setObjectName(QString::fromUtf8("setParamButton_restore_to_default_2"));

        horizontalLayout_25->addWidget(setParamButton_restore_to_default_2);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_25->addItem(horizontalSpacer_2);

        pushButton_secondEncodeConfirm = new QPushButton(tab_2);
        pushButton_secondEncodeConfirm->setObjectName(QString::fromUtf8("pushButton_secondEncodeConfirm"));

        horizontalLayout_25->addWidget(pushButton_secondEncodeConfirm);


        verticalLayout_2->addLayout(horizontalLayout_25);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        tabWidget->addTab(tab_2, QString());

        retranslateUi(Dialog_Encode_t40);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Dialog_Encode_t40);
    } // setupUi

    void retranslateUi(QDialog *Dialog_Encode_t40)
    {
        Dialog_Encode_t40->setWindowTitle(QApplication::translate("Dialog_Encode_t40", "Dialog", nullptr));
        groupBox_mainDisplay->setTitle(QApplication::translate("Dialog_Encode_t40", "Main Display", nullptr));
        checkBox_maindisplay->setText(QApplication::translate("Dialog_Encode_t40", "Enable", nullptr));
        groupBox_mainRCM->setTitle(QString());
        label_enc_type_main->setText(QString());
        label_mainRCM->setText(QApplication::translate("Dialog_Encode_t40", "Rate Control Method:", nullptr));
        comboBox_mainRCM->setItemText(0, QApplication::translate("Dialog_Encode_t40", "FixQP", nullptr));
        comboBox_mainRCM->setItemText(1, QApplication::translate("Dialog_Encode_t40", "CBR", nullptr));
        comboBox_mainRCM->setItemText(2, QApplication::translate("Dialog_Encode_t40", "VBR", nullptr));
        comboBox_mainRCM->setItemText(3, QApplication::translate("Dialog_Encode_t40", "CappedVBR", nullptr));
        comboBox_mainRCM->setItemText(4, QApplication::translate("Dialog_Encode_t40", "CappedQuality", nullptr));

        groupBox_mianconfirm->setTitle(QString());
        setParamButton->setText(QApplication::translate("Dialog_Encode_t40", "set default", nullptr));
        setParamButton_restore_to_default->setText(QApplication::translate("Dialog_Encode_t40", "Restore to default", nullptr));
        pushButton_mainEncodeConfirm->setText(QApplication::translate("Dialog_Encode_t40", "confirm", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QApplication::translate("Dialog_Encode_t40", "Main", nullptr));
        groupBox_6->setTitle(QApplication::translate("Dialog_Encode_t40", "Second Display", nullptr));
        checkBox_seconddisplay->setText(QApplication::translate("Dialog_Encode_t40", "Enable", nullptr));
        groupBox_8->setTitle(QString());
        label_17->setText(QApplication::translate("Dialog_Encode_t40", "resolution :", nullptr));
        comboBox_secondResolution->setItemText(0, QApplication::translate("Dialog_Encode_t40", "720P", nullptr));
        comboBox_secondResolution->setItemText(1, QApplication::translate("Dialog_Encode_t40", "360P", nullptr));
        comboBox_secondResolution->setItemText(2, QApplication::translate("Dialog_Encode_t40", "270P", nullptr));

        groupBox_4->setTitle(QString());
        label_enc_type_sec->setText(QString());
        label_6->setText(QApplication::translate("Dialog_Encode_t40", "Rate Control Method:", nullptr));
        comboBox_secondRCM->setItemText(0, QApplication::translate("Dialog_Encode_t40", "FixQP", nullptr));
        comboBox_secondRCM->setItemText(1, QApplication::translate("Dialog_Encode_t40", "CBR", nullptr));
        comboBox_secondRCM->setItemText(2, QApplication::translate("Dialog_Encode_t40", "VBR", nullptr));
        comboBox_secondRCM->setItemText(3, QApplication::translate("Dialog_Encode_t40", "CappedVBR", nullptr));
        comboBox_secondRCM->setItemText(4, QApplication::translate("Dialog_Encode_t40", "CappedQuality", nullptr));

        setParamButton_2->setText(QApplication::translate("Dialog_Encode_t40", "set to file", nullptr));
        setParamButton_restore_to_default_2->setText(QApplication::translate("Dialog_Encode_t40", "Restore to default", nullptr));
        pushButton_secondEncodeConfirm->setText(QApplication::translate("Dialog_Encode_t40", "confirm", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QApplication::translate("Dialog_Encode_t40", "Second", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_Encode_t40: public Ui_Dialog_Encode_t40 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_ENCODE_T40_H
