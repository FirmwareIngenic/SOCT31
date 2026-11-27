/********************************************************************************
** Form generated from reading UI file 'groupbox_cappedquality_t31.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_CAPPEDQUALITY_T31_H
#define UI_GROUPBOX_CAPPEDQUALITY_T31_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_cappedquality_t31
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_vbr;
    QLineEdit *lineEdit_vbr_iMaxQP;
    QLineEdit *lineEdit_vbr_eRcOptions;
    QLineEdit *lineEdit_vbr_iInitialQP;
    QLineEdit *lineEdit_vbr_uTargetBitRate;
    QLabel *label_vbr_iInitialQP;
    QLabel *label_vbr_iMinQP;
    QLabel *label_vbr_eRcOptions;
    QLabel *label_vbr_uMaxPictureSize;
    QLineEdit *lineEdit_vbr_uMaxPictureSize;
    QLabel *label_vbr_iIPDelta;
    QLineEdit *lineEdit_vbr_iMinQP;
    QLabel *label_vbr_uMaxBitRate;
    QLineEdit *lineEdit_vbr_iPBDelta;
    QLabel *label_vbr_iPBDelta;
    QLineEdit *lineEdit_vbr_uMaxBitRate;
    QLineEdit *lineEdit_vbr_iIPDelta;
    QLabel *label_vbr_iMaxQP;
    QLabel *label_vbr_uTargetBitRate;
    QLabel *label_vbr_uMaxPSNR;
    QLineEdit *lineEdit_vbr_uMaxPSNR;

    void setupUi(QGroupBox *GroupBox_cappedquality_t31)
    {
        if (GroupBox_cappedquality_t31->objectName().isEmpty())
            GroupBox_cappedquality_t31->setObjectName(QString::fromUtf8("GroupBox_cappedquality_t31"));
        GroupBox_cappedquality_t31->resize(433, 180);
        GroupBox_cappedquality_t31->setMinimumSize(QSize(433, 180));
        layoutWidget = new QWidget(GroupBox_cappedquality_t31);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 412, 151));
        gridLayout_vbr = new QGridLayout(layoutWidget);
        gridLayout_vbr->setObjectName(QString::fromUtf8("gridLayout_vbr"));
        gridLayout_vbr->setContentsMargins(0, 0, 0, 0);
        lineEdit_vbr_iMaxQP = new QLineEdit(layoutWidget);
        lineEdit_vbr_iMaxQP->setObjectName(QString::fromUtf8("lineEdit_vbr_iMaxQP"));

        gridLayout_vbr->addWidget(lineEdit_vbr_iMaxQP, 2, 2, 1, 1);

        lineEdit_vbr_eRcOptions = new QLineEdit(layoutWidget);
        lineEdit_vbr_eRcOptions->setObjectName(QString::fromUtf8("lineEdit_vbr_eRcOptions"));

        gridLayout_vbr->addWidget(lineEdit_vbr_eRcOptions, 3, 4, 1, 1);

        lineEdit_vbr_iInitialQP = new QLineEdit(layoutWidget);
        lineEdit_vbr_iInitialQP->setObjectName(QString::fromUtf8("lineEdit_vbr_iInitialQP"));

        gridLayout_vbr->addWidget(lineEdit_vbr_iInitialQP, 1, 2, 1, 1);

        lineEdit_vbr_uTargetBitRate = new QLineEdit(layoutWidget);
        lineEdit_vbr_uTargetBitRate->setObjectName(QString::fromUtf8("lineEdit_vbr_uTargetBitRate"));

        gridLayout_vbr->addWidget(lineEdit_vbr_uTargetBitRate, 0, 2, 1, 1);

        label_vbr_iInitialQP = new QLabel(layoutWidget);
        label_vbr_iInitialQP->setObjectName(QString::fromUtf8("label_vbr_iInitialQP"));

        gridLayout_vbr->addWidget(label_vbr_iInitialQP, 1, 0, 1, 1);

        label_vbr_iMinQP = new QLabel(layoutWidget);
        label_vbr_iMinQP->setObjectName(QString::fromUtf8("label_vbr_iMinQP"));

        gridLayout_vbr->addWidget(label_vbr_iMinQP, 1, 3, 1, 1);

        label_vbr_eRcOptions = new QLabel(layoutWidget);
        label_vbr_eRcOptions->setObjectName(QString::fromUtf8("label_vbr_eRcOptions"));

        gridLayout_vbr->addWidget(label_vbr_eRcOptions, 3, 3, 1, 1);

        label_vbr_uMaxPictureSize = new QLabel(layoutWidget);
        label_vbr_uMaxPictureSize->setObjectName(QString::fromUtf8("label_vbr_uMaxPictureSize"));

        gridLayout_vbr->addWidget(label_vbr_uMaxPictureSize, 4, 0, 1, 1);

        lineEdit_vbr_uMaxPictureSize = new QLineEdit(layoutWidget);
        lineEdit_vbr_uMaxPictureSize->setObjectName(QString::fromUtf8("lineEdit_vbr_uMaxPictureSize"));

        gridLayout_vbr->addWidget(lineEdit_vbr_uMaxPictureSize, 4, 2, 1, 1);

        label_vbr_iIPDelta = new QLabel(layoutWidget);
        label_vbr_iIPDelta->setObjectName(QString::fromUtf8("label_vbr_iIPDelta"));

        gridLayout_vbr->addWidget(label_vbr_iIPDelta, 2, 3, 1, 1);

        lineEdit_vbr_iMinQP = new QLineEdit(layoutWidget);
        lineEdit_vbr_iMinQP->setObjectName(QString::fromUtf8("lineEdit_vbr_iMinQP"));

        gridLayout_vbr->addWidget(lineEdit_vbr_iMinQP, 1, 4, 1, 1);

        label_vbr_uMaxBitRate = new QLabel(layoutWidget);
        label_vbr_uMaxBitRate->setObjectName(QString::fromUtf8("label_vbr_uMaxBitRate"));

        gridLayout_vbr->addWidget(label_vbr_uMaxBitRate, 0, 3, 1, 1);

        lineEdit_vbr_iPBDelta = new QLineEdit(layoutWidget);
        lineEdit_vbr_iPBDelta->setObjectName(QString::fromUtf8("lineEdit_vbr_iPBDelta"));

        gridLayout_vbr->addWidget(lineEdit_vbr_iPBDelta, 3, 2, 1, 1);

        label_vbr_iPBDelta = new QLabel(layoutWidget);
        label_vbr_iPBDelta->setObjectName(QString::fromUtf8("label_vbr_iPBDelta"));

        gridLayout_vbr->addWidget(label_vbr_iPBDelta, 3, 0, 1, 1);

        lineEdit_vbr_uMaxBitRate = new QLineEdit(layoutWidget);
        lineEdit_vbr_uMaxBitRate->setObjectName(QString::fromUtf8("lineEdit_vbr_uMaxBitRate"));

        gridLayout_vbr->addWidget(lineEdit_vbr_uMaxBitRate, 0, 4, 1, 1);

        lineEdit_vbr_iIPDelta = new QLineEdit(layoutWidget);
        lineEdit_vbr_iIPDelta->setObjectName(QString::fromUtf8("lineEdit_vbr_iIPDelta"));

        gridLayout_vbr->addWidget(lineEdit_vbr_iIPDelta, 2, 4, 1, 1);

        label_vbr_iMaxQP = new QLabel(layoutWidget);
        label_vbr_iMaxQP->setObjectName(QString::fromUtf8("label_vbr_iMaxQP"));

        gridLayout_vbr->addWidget(label_vbr_iMaxQP, 2, 0, 1, 1);

        label_vbr_uTargetBitRate = new QLabel(layoutWidget);
        label_vbr_uTargetBitRate->setObjectName(QString::fromUtf8("label_vbr_uTargetBitRate"));

        gridLayout_vbr->addWidget(label_vbr_uTargetBitRate, 0, 0, 1, 1);

        label_vbr_uMaxPSNR = new QLabel(layoutWidget);
        label_vbr_uMaxPSNR->setObjectName(QString::fromUtf8("label_vbr_uMaxPSNR"));

        gridLayout_vbr->addWidget(label_vbr_uMaxPSNR, 4, 3, 1, 1);

        lineEdit_vbr_uMaxPSNR = new QLineEdit(layoutWidget);
        lineEdit_vbr_uMaxPSNR->setObjectName(QString::fromUtf8("lineEdit_vbr_uMaxPSNR"));

        gridLayout_vbr->addWidget(lineEdit_vbr_uMaxPSNR, 4, 4, 1, 1);


        retranslateUi(GroupBox_cappedquality_t31);

        QMetaObject::connectSlotsByName(GroupBox_cappedquality_t31);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_cappedquality_t31)
    {
        GroupBox_cappedquality_t31->setTitle(QApplication::translate("GroupBox_cappedquality_t31", "GroupBox", nullptr));
        GroupBox_cappedquality_t31->setWindowTitle(QApplication::translate("GroupBox_cappedquality_t31", "GroupBox", nullptr));
        GroupBox_cappedquality_t31->setTitle(QApplication::translate("GroupBox_cappedquality_t31", "Capped QUALITY Parameters", nullptr));
        label_vbr_iInitialQP->setText(QApplication::translate("GroupBox_cappedquality_t31", "iInitialQP", nullptr));
        label_vbr_iMinQP->setText(QApplication::translate("GroupBox_cappedquality_t31", "iMinQP", nullptr));
        label_vbr_eRcOptions->setText(QApplication::translate("GroupBox_cappedquality_t31", "eRcOptions", nullptr));
        label_vbr_uMaxPictureSize->setText(QApplication::translate("GroupBox_cappedquality_t31", "uMaxPictureSize", nullptr));
        label_vbr_iIPDelta->setText(QApplication::translate("GroupBox_cappedquality_t31", "iIPDelta", nullptr));
        label_vbr_uMaxBitRate->setText(QApplication::translate("GroupBox_cappedquality_t31", "uMaxBitRate", nullptr));
        label_vbr_iPBDelta->setText(QApplication::translate("GroupBox_cappedquality_t31", "iPBDelta", nullptr));
        label_vbr_iMaxQP->setText(QApplication::translate("GroupBox_cappedquality_t31", "iMaxQP", nullptr));
        label_vbr_uTargetBitRate->setText(QApplication::translate("GroupBox_cappedquality_t31", "uTargetBitRate", nullptr));
        label_vbr_uMaxPSNR->setText(QApplication::translate("GroupBox_cappedquality_t31", "uMaxPSNR", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_cappedquality_t31: public Ui_GroupBox_cappedquality_t31 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_CAPPEDQUALITY_T31_H
