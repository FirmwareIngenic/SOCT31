/********************************************************************************
** Form generated from reading UI file 'groupbox_h264_cbr_t21.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_H264_CBR_T21_H
#define UI_GROUPBOX_H264_CBR_T21_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_h264_cbr_t21
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_h264_cbr;
    QLabel *label_h264_cbr_Bitrate;
    QComboBox *comboBox_h264_cbr_AdaptiveMode;
    QLabel *label_h264_cbr_OutFPSNum;
    QLabel *label_h264_cbr_GOPsize;
    QLabel *label_h264_cbr_OutFPSDen;
    QLineEdit *lineEdit_h264_cbr_OutFPSNum;
    QLineEdit *lineEdit_h264_cbr_OutFPSDen;
    QLineEdit *lineEdit_h264_cbr_Bitrate;
    QLineEdit *lineEdit_h264_cbr_MaxQP;
    QLineEdit *lineEdit_h264_cbr_GOPQPstep;
    QLineEdit *lineEdit_h264_cbr_GOPsize;
    QLineEdit *lineEdit_h264_cbr_MinQP;
    QLabel *label_h264_cbr_FrmQPStep;
    QLineEdit *lineEdit_h264_cbr_FrmQPStep;
    QLabel *label_h264_cbr_GOPrelation;
    QComboBox *comboBox_h264_cbr_GOPrelation;
    QLabel *label_h264_cbr_GOPQPstep;
    QLabel *label_h264_cbr_MinQP;
    QLabel *label_h264_cbr_AdaptiveMode;
    QLabel *label_h264_cbr_MaxQP;
    QLineEdit *lineEdit_h264_cbr_IBiasLvl;
    QLabel *label_h264_cbr_IBiasLvl;

    void setupUi(QGroupBox *GroupBox_h264_cbr_t21)
    {
        if (GroupBox_h264_cbr_t21->objectName().isEmpty())
            GroupBox_h264_cbr_t21->setObjectName(QString::fromUtf8("GroupBox_h264_cbr_t21"));
        GroupBox_h264_cbr_t21->resize(460, 184);
        GroupBox_h264_cbr_t21->setMinimumSize(QSize(460, 184));
        layoutWidget = new QWidget(GroupBox_h264_cbr_t21);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 436, 152));
        gridLayout_h264_cbr = new QGridLayout(layoutWidget);
        gridLayout_h264_cbr->setObjectName(QString::fromUtf8("gridLayout_h264_cbr"));
        gridLayout_h264_cbr->setContentsMargins(0, 0, 0, 0);
        label_h264_cbr_Bitrate = new QLabel(layoutWidget);
        label_h264_cbr_Bitrate->setObjectName(QString::fromUtf8("label_h264_cbr_Bitrate"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_Bitrate, 3, 3, 1, 1);

        comboBox_h264_cbr_AdaptiveMode = new QComboBox(layoutWidget);
        comboBox_h264_cbr_AdaptiveMode->addItem(QString());
        comboBox_h264_cbr_AdaptiveMode->setObjectName(QString::fromUtf8("comboBox_h264_cbr_AdaptiveMode"));

        gridLayout_h264_cbr->addWidget(comboBox_h264_cbr_AdaptiveMode, 5, 2, 1, 1);

        label_h264_cbr_OutFPSNum = new QLabel(layoutWidget);
        label_h264_cbr_OutFPSNum->setObjectName(QString::fromUtf8("label_h264_cbr_OutFPSNum"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_OutFPSNum, 0, 0, 1, 1);

        label_h264_cbr_GOPsize = new QLabel(layoutWidget);
        label_h264_cbr_GOPsize->setObjectName(QString::fromUtf8("label_h264_cbr_GOPsize"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_GOPsize, 2, 0, 1, 1);

        label_h264_cbr_OutFPSDen = new QLabel(layoutWidget);
        label_h264_cbr_OutFPSDen->setObjectName(QString::fromUtf8("label_h264_cbr_OutFPSDen"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_OutFPSDen, 0, 3, 1, 1);

        lineEdit_h264_cbr_OutFPSNum = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_OutFPSNum->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_OutFPSNum"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_OutFPSNum, 0, 2, 1, 1);

        lineEdit_h264_cbr_OutFPSDen = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_OutFPSDen->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_OutFPSDen"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_OutFPSDen, 0, 4, 1, 1);

        lineEdit_h264_cbr_Bitrate = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_Bitrate->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_Bitrate"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_Bitrate, 3, 4, 1, 1);

        lineEdit_h264_cbr_MaxQP = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_MaxQP->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_MaxQP"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_MaxQP, 1, 4, 1, 1);

        lineEdit_h264_cbr_GOPQPstep = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_GOPQPstep->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_GOPQPstep"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_GOPQPstep, 2, 4, 1, 1);

        lineEdit_h264_cbr_GOPsize = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_GOPsize->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_GOPsize"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_GOPsize, 2, 2, 1, 1);

        lineEdit_h264_cbr_MinQP = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_MinQP->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_MinQP"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_MinQP, 1, 2, 1, 1);

        label_h264_cbr_FrmQPStep = new QLabel(layoutWidget);
        label_h264_cbr_FrmQPStep->setObjectName(QString::fromUtf8("label_h264_cbr_FrmQPStep"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_FrmQPStep, 4, 0, 1, 1);

        lineEdit_h264_cbr_FrmQPStep = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_FrmQPStep->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_FrmQPStep"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_FrmQPStep, 4, 2, 1, 1);

        label_h264_cbr_GOPrelation = new QLabel(layoutWidget);
        label_h264_cbr_GOPrelation->setObjectName(QString::fromUtf8("label_h264_cbr_GOPrelation"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_GOPrelation, 4, 3, 1, 1);

        comboBox_h264_cbr_GOPrelation = new QComboBox(layoutWidget);
        comboBox_h264_cbr_GOPrelation->addItem(QString());
        comboBox_h264_cbr_GOPrelation->addItem(QString());
        comboBox_h264_cbr_GOPrelation->setObjectName(QString::fromUtf8("comboBox_h264_cbr_GOPrelation"));

        gridLayout_h264_cbr->addWidget(comboBox_h264_cbr_GOPrelation, 4, 4, 1, 1);

        label_h264_cbr_GOPQPstep = new QLabel(layoutWidget);
        label_h264_cbr_GOPQPstep->setObjectName(QString::fromUtf8("label_h264_cbr_GOPQPstep"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_GOPQPstep, 2, 3, 1, 1);

        label_h264_cbr_MinQP = new QLabel(layoutWidget);
        label_h264_cbr_MinQP->setObjectName(QString::fromUtf8("label_h264_cbr_MinQP"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_MinQP, 1, 0, 1, 1);

        label_h264_cbr_AdaptiveMode = new QLabel(layoutWidget);
        label_h264_cbr_AdaptiveMode->setObjectName(QString::fromUtf8("label_h264_cbr_AdaptiveMode"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_AdaptiveMode, 5, 0, 1, 1);

        label_h264_cbr_MaxQP = new QLabel(layoutWidget);
        label_h264_cbr_MaxQP->setObjectName(QString::fromUtf8("label_h264_cbr_MaxQP"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_MaxQP, 1, 3, 1, 1);

        lineEdit_h264_cbr_IBiasLvl = new QLineEdit(layoutWidget);
        lineEdit_h264_cbr_IBiasLvl->setObjectName(QString::fromUtf8("lineEdit_h264_cbr_IBiasLvl"));

        gridLayout_h264_cbr->addWidget(lineEdit_h264_cbr_IBiasLvl, 3, 2, 1, 1);

        label_h264_cbr_IBiasLvl = new QLabel(layoutWidget);
        label_h264_cbr_IBiasLvl->setObjectName(QString::fromUtf8("label_h264_cbr_IBiasLvl"));

        gridLayout_h264_cbr->addWidget(label_h264_cbr_IBiasLvl, 3, 0, 1, 1);


        retranslateUi(GroupBox_h264_cbr_t21);

        QMetaObject::connectSlotsByName(GroupBox_h264_cbr_t21);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_h264_cbr_t21)
    {
        GroupBox_h264_cbr_t21->setWindowTitle(QApplication::translate("GroupBox_h264_cbr_t21", "GroupBox", nullptr));
        GroupBox_h264_cbr_t21->setTitle(QApplication::translate("GroupBox_h264_cbr_t21", "H264 CBR T21 Parameters", nullptr));
        label_h264_cbr_Bitrate->setText(QApplication::translate("GroupBox_h264_cbr_t21", "Bitrate(kbps)", nullptr));
        comboBox_h264_cbr_AdaptiveMode->setItemText(0, QApplication::translate("GroupBox_h264_cbr_t21", "false", nullptr));

        label_h264_cbr_OutFPSNum->setText(QApplication::translate("GroupBox_h264_cbr_t21", "OutFPSNum", nullptr));
        label_h264_cbr_GOPsize->setText(QApplication::translate("GroupBox_h264_cbr_t21", "MaxGop", nullptr));
        label_h264_cbr_OutFPSDen->setText(QApplication::translate("GroupBox_h264_cbr_t21", "OutFPSDen", nullptr));
        label_h264_cbr_FrmQPStep->setText(QApplication::translate("GroupBox_h264_cbr_t21", "FrmQPStep", nullptr));
        label_h264_cbr_GOPrelation->setText(QApplication::translate("GroupBox_h264_cbr_t21", "GOPRelation", nullptr));
        comboBox_h264_cbr_GOPrelation->setItemText(0, QApplication::translate("GroupBox_h264_cbr_t21", "false", nullptr));
        comboBox_h264_cbr_GOPrelation->setItemText(1, QApplication::translate("GroupBox_h264_cbr_t21", "true", nullptr));

        label_h264_cbr_GOPQPstep->setText(QApplication::translate("GroupBox_h264_cbr_t21", "GOPQPStep", nullptr));
        label_h264_cbr_MinQP->setText(QApplication::translate("GroupBox_h264_cbr_t21", "MinQP", nullptr));
        label_h264_cbr_AdaptiveMode->setText(QApplication::translate("GroupBox_h264_cbr_t21", "AdaptiveMode", nullptr));
        label_h264_cbr_MaxQP->setText(QApplication::translate("GroupBox_h264_cbr_t21", "MaxQP", nullptr));
        label_h264_cbr_IBiasLvl->setText(QApplication::translate("GroupBox_h264_cbr_t21", "IBiasLvl", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_h264_cbr_t21: public Ui_GroupBox_h264_cbr_t21 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_H264_CBR_T21_H
