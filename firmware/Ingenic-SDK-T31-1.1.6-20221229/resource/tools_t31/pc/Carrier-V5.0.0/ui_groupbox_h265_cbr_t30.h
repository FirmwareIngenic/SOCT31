/********************************************************************************
** Form generated from reading UI file 'groupbox_h265_cbr_t30.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_H265_CBR_T30_H
#define UI_GROUPBOX_H265_CBR_T30_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_h265_cbr_t30
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_h265_cbr;
    QLabel *label_h265_cbr_GOPsize;
    QLabel *label_h265_cbr_OutFPSDen;
    QLineEdit *lineEdit_h265_cbr_OutFPSNum;
    QLineEdit *lineEdit_h265_cbr_OutFPSDen;
    QLineEdit *lineEdit_h265_cbr_Bitrate;
    QLineEdit *lineEdit_h265_cbr_MaxQP;
    QLineEdit *lineEdit_h265_cbr_GOPQPstep;
    QLineEdit *lineEdit_h265_cbr_GOPsize;
    QLineEdit *lineEdit_h265_cbr_MinQP;
    QLabel *label_h265_cbr_FrmQPStep;
    QLineEdit *lineEdit_h265_cbr_FrmQPStep;
    QLabel *label_h265_cbr_staticTime;
    QLabel *label_h265_cbr_GOPQPstep;
    QLabel *label_h265_cbr_MinQP;
    QLabel *label_h265_cbr_flucLvl;
    QLabel *label_h265_cbr_Bitrate;
    QLabel *label_h265_cbr_OutFPSNum;
    QLabel *label_h265_cbr_MaxQP;
    QLineEdit *lineEdit_h265_cbr_IBiasLvl;
    QLabel *label_h265_cbr_IBiasLvl;
    QLineEdit *lineEdit_h265_cbr_staticTime;
    QLineEdit *lineEdit_h265_cbr_flucLvl;

    void setupUi(QGroupBox *GroupBox_h265_cbr_t30)
    {
        if (GroupBox_h265_cbr_t30->objectName().isEmpty())
            GroupBox_h265_cbr_t30->setObjectName(QString::fromUtf8("GroupBox_h265_cbr_t30"));
        GroupBox_h265_cbr_t30->resize(458, 188);
        GroupBox_h265_cbr_t30->setMinimumSize(QSize(458, 188));
        layoutWidget = new QWidget(GroupBox_h265_cbr_t30);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 436, 152));
        gridLayout_h265_cbr = new QGridLayout(layoutWidget);
        gridLayout_h265_cbr->setObjectName(QString::fromUtf8("gridLayout_h265_cbr"));
        gridLayout_h265_cbr->setContentsMargins(0, 0, 0, 0);
        label_h265_cbr_GOPsize = new QLabel(layoutWidget);
        label_h265_cbr_GOPsize->setObjectName(QString::fromUtf8("label_h265_cbr_GOPsize"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_GOPsize, 2, 0, 1, 1);

        label_h265_cbr_OutFPSDen = new QLabel(layoutWidget);
        label_h265_cbr_OutFPSDen->setObjectName(QString::fromUtf8("label_h265_cbr_OutFPSDen"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_OutFPSDen, 0, 3, 1, 1);

        lineEdit_h265_cbr_OutFPSNum = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_OutFPSNum->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_OutFPSNum"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_OutFPSNum, 0, 2, 1, 1);

        lineEdit_h265_cbr_OutFPSDen = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_OutFPSDen->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_OutFPSDen"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_OutFPSDen, 0, 4, 1, 1);

        lineEdit_h265_cbr_Bitrate = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_Bitrate->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_Bitrate"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_Bitrate, 3, 4, 1, 1);

        lineEdit_h265_cbr_MaxQP = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_MaxQP->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_MaxQP"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_MaxQP, 1, 4, 1, 1);

        lineEdit_h265_cbr_GOPQPstep = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_GOPQPstep->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_GOPQPstep"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_GOPQPstep, 2, 4, 1, 1);

        lineEdit_h265_cbr_GOPsize = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_GOPsize->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_GOPsize"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_GOPsize, 2, 2, 1, 1);

        lineEdit_h265_cbr_MinQP = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_MinQP->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_MinQP"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_MinQP, 1, 2, 1, 1);

        label_h265_cbr_FrmQPStep = new QLabel(layoutWidget);
        label_h265_cbr_FrmQPStep->setObjectName(QString::fromUtf8("label_h265_cbr_FrmQPStep"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_FrmQPStep, 4, 0, 1, 1);

        lineEdit_h265_cbr_FrmQPStep = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_FrmQPStep->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_FrmQPStep"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_FrmQPStep, 4, 2, 1, 1);

        label_h265_cbr_staticTime = new QLabel(layoutWidget);
        label_h265_cbr_staticTime->setObjectName(QString::fromUtf8("label_h265_cbr_staticTime"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_staticTime, 4, 3, 1, 1);

        label_h265_cbr_GOPQPstep = new QLabel(layoutWidget);
        label_h265_cbr_GOPQPstep->setObjectName(QString::fromUtf8("label_h265_cbr_GOPQPstep"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_GOPQPstep, 2, 3, 1, 1);

        label_h265_cbr_MinQP = new QLabel(layoutWidget);
        label_h265_cbr_MinQP->setObjectName(QString::fromUtf8("label_h265_cbr_MinQP"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_MinQP, 1, 0, 1, 1);

        label_h265_cbr_flucLvl = new QLabel(layoutWidget);
        label_h265_cbr_flucLvl->setObjectName(QString::fromUtf8("label_h265_cbr_flucLvl"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_flucLvl, 5, 0, 1, 1);

        label_h265_cbr_Bitrate = new QLabel(layoutWidget);
        label_h265_cbr_Bitrate->setObjectName(QString::fromUtf8("label_h265_cbr_Bitrate"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_Bitrate, 3, 3, 1, 1);

        label_h265_cbr_OutFPSNum = new QLabel(layoutWidget);
        label_h265_cbr_OutFPSNum->setObjectName(QString::fromUtf8("label_h265_cbr_OutFPSNum"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_OutFPSNum, 0, 0, 1, 1);

        label_h265_cbr_MaxQP = new QLabel(layoutWidget);
        label_h265_cbr_MaxQP->setObjectName(QString::fromUtf8("label_h265_cbr_MaxQP"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_MaxQP, 1, 3, 1, 1);

        lineEdit_h265_cbr_IBiasLvl = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_IBiasLvl->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_IBiasLvl"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_IBiasLvl, 3, 2, 1, 1);

        label_h265_cbr_IBiasLvl = new QLabel(layoutWidget);
        label_h265_cbr_IBiasLvl->setObjectName(QString::fromUtf8("label_h265_cbr_IBiasLvl"));

        gridLayout_h265_cbr->addWidget(label_h265_cbr_IBiasLvl, 3, 0, 1, 1);

        lineEdit_h265_cbr_staticTime = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_staticTime->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_staticTime"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_staticTime, 4, 4, 1, 1);

        lineEdit_h265_cbr_flucLvl = new QLineEdit(layoutWidget);
        lineEdit_h265_cbr_flucLvl->setObjectName(QString::fromUtf8("lineEdit_h265_cbr_flucLvl"));

        gridLayout_h265_cbr->addWidget(lineEdit_h265_cbr_flucLvl, 5, 2, 1, 1);


        retranslateUi(GroupBox_h265_cbr_t30);

        QMetaObject::connectSlotsByName(GroupBox_h265_cbr_t30);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_h265_cbr_t30)
    {
        GroupBox_h265_cbr_t30->setWindowTitle(QApplication::translate("GroupBox_h265_cbr_t30", "GroupBox", nullptr));
        GroupBox_h265_cbr_t30->setTitle(QApplication::translate("GroupBox_h265_cbr_t30", "H265 CBR Parameters", nullptr));
        label_h265_cbr_GOPsize->setText(QApplication::translate("GroupBox_h265_cbr_t30", "MaxGop", nullptr));
        label_h265_cbr_OutFPSDen->setText(QApplication::translate("GroupBox_h265_cbr_t30", "OutFPSDen", nullptr));
        label_h265_cbr_FrmQPStep->setText(QApplication::translate("GroupBox_h265_cbr_t30", "FrmQPStep", nullptr));
        label_h265_cbr_staticTime->setText(QApplication::translate("GroupBox_h265_cbr_t30", "staticTime", nullptr));
        label_h265_cbr_GOPQPstep->setText(QApplication::translate("GroupBox_h265_cbr_t30", "GOPQPStep", nullptr));
        label_h265_cbr_MinQP->setText(QApplication::translate("GroupBox_h265_cbr_t30", "MinQP", nullptr));
        label_h265_cbr_flucLvl->setText(QApplication::translate("GroupBox_h265_cbr_t30", "flucLvl", nullptr));
        label_h265_cbr_Bitrate->setText(QApplication::translate("GroupBox_h265_cbr_t30", "Bitrate(kbps)", nullptr));
        label_h265_cbr_OutFPSNum->setText(QApplication::translate("GroupBox_h265_cbr_t30", "OutFPSNum", nullptr));
        label_h265_cbr_MaxQP->setText(QApplication::translate("GroupBox_h265_cbr_t30", "MaxQP", nullptr));
        label_h265_cbr_IBiasLvl->setText(QApplication::translate("GroupBox_h265_cbr_t30", "IBiasLvl", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_h265_cbr_t30: public Ui_GroupBox_h265_cbr_t30 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_H265_CBR_T30_H
