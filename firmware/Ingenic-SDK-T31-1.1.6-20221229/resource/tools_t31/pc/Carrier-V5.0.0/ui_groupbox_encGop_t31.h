/********************************************************************************
** Form generated from reading UI file 'groupbox_encGop_t31.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_ENCGOP_T31_H
#define UI_GROUPBOX_ENCGOP_T31_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_Encoder_Gop
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_14;
    QLabel *label_uGopCtrlMode;
    QLineEdit *lineEdit_encGOP_uGopCtrlMode;
    QLabel *label_uGopLength;
    QLineEdit *lineEdit_uGopLength;
    QLabel *label_uNotifyUserLTInter;
    QLabel *label_uMaxSameSenceCnt;
    QLineEdit *lineEdit_uMaxSameSenceCnt;
    QLabel *label_bEnableLT;
    QLineEdit *lineEdit_bEnableLT;
    QLabel *label_uFreqLT;
    QLineEdit *lineEdit_uFreqLT;
    QLineEdit *lineEdit_uNotifyUserLTInter;
    QLabel *label_bLTRC;
    QLineEdit *lineEdit_bLTRC;

    void setupUi(QGroupBox *GroupBox_Encoder_Gop)
    {
        if (GroupBox_Encoder_Gop->objectName().isEmpty())
            GroupBox_Encoder_Gop->setObjectName(QString::fromUtf8("GroupBox_Encoder_Gop"));
        GroupBox_Encoder_Gop->resize(479, 132);
        GroupBox_Encoder_Gop->setMinimumSize(QSize(479, 132));
        layoutWidget = new QWidget(GroupBox_Encoder_Gop);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 460, 101));
        gridLayout_14 = new QGridLayout(layoutWidget);
        gridLayout_14->setObjectName(QString::fromUtf8("gridLayout_14"));
        gridLayout_14->setContentsMargins(0, 0, 0, 0);
        label_uGopCtrlMode = new QLabel(layoutWidget);
        label_uGopCtrlMode->setObjectName(QString::fromUtf8("label_uGopCtrlMode"));
        label_uGopCtrlMode->setEnabled(true);

        gridLayout_14->addWidget(label_uGopCtrlMode, 0, 0, 1, 1);

        lineEdit_encGOP_uGopCtrlMode = new QLineEdit(layoutWidget);
        lineEdit_encGOP_uGopCtrlMode->setObjectName(QString::fromUtf8("lineEdit_encGOP_uGopCtrlMode"));

        gridLayout_14->addWidget(lineEdit_encGOP_uGopCtrlMode, 0, 1, 1, 1);

        label_uGopLength = new QLabel(layoutWidget);
        label_uGopLength->setObjectName(QString::fromUtf8("label_uGopLength"));

        gridLayout_14->addWidget(label_uGopLength, 0, 2, 1, 1);

        lineEdit_uGopLength = new QLineEdit(layoutWidget);
        lineEdit_uGopLength->setObjectName(QString::fromUtf8("lineEdit_uGopLength"));

        gridLayout_14->addWidget(lineEdit_uGopLength, 0, 3, 1, 1);

        label_uNotifyUserLTInter = new QLabel(layoutWidget);
        label_uNotifyUserLTInter->setObjectName(QString::fromUtf8("label_uNotifyUserLTInter"));

        gridLayout_14->addWidget(label_uNotifyUserLTInter, 1, 0, 1, 1);

        label_uMaxSameSenceCnt = new QLabel(layoutWidget);
        label_uMaxSameSenceCnt->setObjectName(QString::fromUtf8("label_uMaxSameSenceCnt"));

        gridLayout_14->addWidget(label_uMaxSameSenceCnt, 1, 2, 1, 1);

        lineEdit_uMaxSameSenceCnt = new QLineEdit(layoutWidget);
        lineEdit_uMaxSameSenceCnt->setObjectName(QString::fromUtf8("lineEdit_uMaxSameSenceCnt"));

        gridLayout_14->addWidget(lineEdit_uMaxSameSenceCnt, 1, 3, 1, 1);

        label_bEnableLT = new QLabel(layoutWidget);
        label_bEnableLT->setObjectName(QString::fromUtf8("label_bEnableLT"));

        gridLayout_14->addWidget(label_bEnableLT, 2, 0, 1, 1);

        lineEdit_bEnableLT = new QLineEdit(layoutWidget);
        lineEdit_bEnableLT->setObjectName(QString::fromUtf8("lineEdit_bEnableLT"));

        gridLayout_14->addWidget(lineEdit_bEnableLT, 2, 1, 1, 1);

        label_uFreqLT = new QLabel(layoutWidget);
        label_uFreqLT->setObjectName(QString::fromUtf8("label_uFreqLT"));

        gridLayout_14->addWidget(label_uFreqLT, 2, 2, 1, 1);

        lineEdit_uFreqLT = new QLineEdit(layoutWidget);
        lineEdit_uFreqLT->setObjectName(QString::fromUtf8("lineEdit_uFreqLT"));

        gridLayout_14->addWidget(lineEdit_uFreqLT, 2, 3, 1, 1);

        lineEdit_uNotifyUserLTInter = new QLineEdit(layoutWidget);
        lineEdit_uNotifyUserLTInter->setObjectName(QString::fromUtf8("lineEdit_uNotifyUserLTInter"));

        gridLayout_14->addWidget(lineEdit_uNotifyUserLTInter, 1, 1, 1, 1);

        label_bLTRC = new QLabel(layoutWidget);
        label_bLTRC->setObjectName(QString::fromUtf8("label_bLTRC"));

        gridLayout_14->addWidget(label_bLTRC, 3, 0, 1, 1);

        lineEdit_bLTRC = new QLineEdit(layoutWidget);
        lineEdit_bLTRC->setObjectName(QString::fromUtf8("lineEdit_bLTRC"));

        gridLayout_14->addWidget(lineEdit_bLTRC, 3, 1, 1, 1);


        retranslateUi(GroupBox_Encoder_Gop);

        QMetaObject::connectSlotsByName(GroupBox_Encoder_Gop);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_Encoder_Gop)
    {
        GroupBox_Encoder_Gop->setWindowTitle(QApplication::translate("GroupBox_Encoder_Gop", "GroupBox", nullptr));
        GroupBox_Encoder_Gop->setTitle(QApplication::translate("GroupBox_Encoder_Gop", "Encoder GOP Parameters", nullptr));
        label_uGopCtrlMode->setText(QApplication::translate("GroupBox_Encoder_Gop", "uGopCtrlMode", nullptr));
        label_uGopLength->setText(QApplication::translate("GroupBox_Encoder_Gop", "uGopLength", nullptr));
        label_uNotifyUserLTInter->setText(QApplication::translate("GroupBox_Encoder_Gop", "uNotifyUserLTInter", nullptr));
        label_uMaxSameSenceCnt->setText(QApplication::translate("GroupBox_Encoder_Gop", "uMaxSameSenceCnt", nullptr));
        label_bEnableLT->setText(QApplication::translate("GroupBox_Encoder_Gop", "bEnableLT", nullptr));
        label_uFreqLT->setText(QApplication::translate("GroupBox_Encoder_Gop", "uFreqLT", nullptr));
        label_bLTRC->setText(QApplication::translate("GroupBox_Encoder_Gop", "bLTRC", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_Encoder_Gop: public Ui_GroupBox_Encoder_Gop {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_ENCGOP_T31_H
