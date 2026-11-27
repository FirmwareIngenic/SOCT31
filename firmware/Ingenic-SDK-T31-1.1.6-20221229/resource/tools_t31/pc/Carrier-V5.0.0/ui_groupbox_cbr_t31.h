/********************************************************************************
** Form generated from reading UI file 'groupbox_cbr_t31.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_CBR_T31_H
#define UI_GROUPBOX_CBR_T31_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_cbr_t31
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_h264_cbr;
    QLabel *label_cbr_uMaxPictureSize;
    QLabel *label_cbr_uTargetBitRate;
    QLabel *label_cbr_iIPDelta;
    QLabel *label_cbr_iInitialQP;
    QLineEdit *lineEdit_cbr_uTargetBitRate;
    QLineEdit *lineEdit_cbr_iInitialQP;
    QLineEdit *lineEdit_cbr_uMaxPictureSize;
    QLineEdit *lineEdit_cbr_iMaxQP;
    QLineEdit *lineEdit_cbr_iPBDelta;
    QLineEdit *lineEdit_cbr_iIPDelta;
    QLineEdit *lineEdit_cbr_iMinQP;
    QLabel *label_cbr_iPBDelta;
    QLabel *label_cbr_iMinQP;
    QLabel *label_cbr_iMaxQP;
    QLineEdit *lineEdit_cbr_eRcOptions;
    QLabel *label_cbr_eRcOptions;

    void setupUi(QGroupBox *GroupBox_cbr_t31)
    {
        if (GroupBox_cbr_t31->objectName().isEmpty())
            GroupBox_cbr_t31->setObjectName(QString::fromUtf8("GroupBox_cbr_t31"));
        GroupBox_cbr_t31->resize(460, 150);
        GroupBox_cbr_t31->setMinimumSize(QSize(460, 150));
        layoutWidget = new QWidget(GroupBox_cbr_t31);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 436, 121));
        gridLayout_h264_cbr = new QGridLayout(layoutWidget);
        gridLayout_h264_cbr->setObjectName(QString::fromUtf8("gridLayout_h264_cbr"));
        gridLayout_h264_cbr->setContentsMargins(0, 0, 0, 0);
        label_cbr_uMaxPictureSize = new QLabel(layoutWidget);
        label_cbr_uMaxPictureSize->setObjectName(QString::fromUtf8("label_cbr_uMaxPictureSize"));

        gridLayout_h264_cbr->addWidget(label_cbr_uMaxPictureSize, 3, 3, 1, 1);

        label_cbr_uTargetBitRate = new QLabel(layoutWidget);
        label_cbr_uTargetBitRate->setObjectName(QString::fromUtf8("label_cbr_uTargetBitRate"));

        gridLayout_h264_cbr->addWidget(label_cbr_uTargetBitRate, 0, 0, 1, 1);

        label_cbr_iIPDelta = new QLabel(layoutWidget);
        label_cbr_iIPDelta->setObjectName(QString::fromUtf8("label_cbr_iIPDelta"));

        gridLayout_h264_cbr->addWidget(label_cbr_iIPDelta, 2, 0, 1, 1);

        label_cbr_iInitialQP = new QLabel(layoutWidget);
        label_cbr_iInitialQP->setObjectName(QString::fromUtf8("label_cbr_iInitialQP"));

        gridLayout_h264_cbr->addWidget(label_cbr_iInitialQP, 0, 3, 1, 1);

        lineEdit_cbr_uTargetBitRate = new QLineEdit(layoutWidget);
        lineEdit_cbr_uTargetBitRate->setObjectName(QString::fromUtf8("lineEdit_cbr_uTargetBitRate"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_uTargetBitRate, 0, 2, 1, 1);

        lineEdit_cbr_iInitialQP = new QLineEdit(layoutWidget);
        lineEdit_cbr_iInitialQP->setObjectName(QString::fromUtf8("lineEdit_cbr_iInitialQP"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_iInitialQP, 0, 4, 1, 1);

        lineEdit_cbr_uMaxPictureSize = new QLineEdit(layoutWidget);
        lineEdit_cbr_uMaxPictureSize->setObjectName(QString::fromUtf8("lineEdit_cbr_uMaxPictureSize"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_uMaxPictureSize, 3, 4, 1, 1);

        lineEdit_cbr_iMaxQP = new QLineEdit(layoutWidget);
        lineEdit_cbr_iMaxQP->setObjectName(QString::fromUtf8("lineEdit_cbr_iMaxQP"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_iMaxQP, 1, 4, 1, 1);

        lineEdit_cbr_iPBDelta = new QLineEdit(layoutWidget);
        lineEdit_cbr_iPBDelta->setObjectName(QString::fromUtf8("lineEdit_cbr_iPBDelta"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_iPBDelta, 2, 4, 1, 1);

        lineEdit_cbr_iIPDelta = new QLineEdit(layoutWidget);
        lineEdit_cbr_iIPDelta->setObjectName(QString::fromUtf8("lineEdit_cbr_iIPDelta"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_iIPDelta, 2, 2, 1, 1);

        lineEdit_cbr_iMinQP = new QLineEdit(layoutWidget);
        lineEdit_cbr_iMinQP->setObjectName(QString::fromUtf8("lineEdit_cbr_iMinQP"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_iMinQP, 1, 2, 1, 1);

        label_cbr_iPBDelta = new QLabel(layoutWidget);
        label_cbr_iPBDelta->setObjectName(QString::fromUtf8("label_cbr_iPBDelta"));

        gridLayout_h264_cbr->addWidget(label_cbr_iPBDelta, 2, 3, 1, 1);

        label_cbr_iMinQP = new QLabel(layoutWidget);
        label_cbr_iMinQP->setObjectName(QString::fromUtf8("label_cbr_iMinQP"));

        gridLayout_h264_cbr->addWidget(label_cbr_iMinQP, 1, 0, 1, 1);

        label_cbr_iMaxQP = new QLabel(layoutWidget);
        label_cbr_iMaxQP->setObjectName(QString::fromUtf8("label_cbr_iMaxQP"));

        gridLayout_h264_cbr->addWidget(label_cbr_iMaxQP, 1, 3, 1, 1);

        lineEdit_cbr_eRcOptions = new QLineEdit(layoutWidget);
        lineEdit_cbr_eRcOptions->setObjectName(QString::fromUtf8("lineEdit_cbr_eRcOptions"));

        gridLayout_h264_cbr->addWidget(lineEdit_cbr_eRcOptions, 3, 2, 1, 1);

        label_cbr_eRcOptions = new QLabel(layoutWidget);
        label_cbr_eRcOptions->setObjectName(QString::fromUtf8("label_cbr_eRcOptions"));

        gridLayout_h264_cbr->addWidget(label_cbr_eRcOptions, 3, 0, 1, 1);


        retranslateUi(GroupBox_cbr_t31);

        QMetaObject::connectSlotsByName(GroupBox_cbr_t31);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_cbr_t31)
    {
        GroupBox_cbr_t31->setWindowTitle(QApplication::translate("GroupBox_cbr_t31", "GroupBox", nullptr));
        GroupBox_cbr_t31->setTitle(QApplication::translate("GroupBox_cbr_t31", "CBR Parameters", nullptr));
        label_cbr_uMaxPictureSize->setText(QApplication::translate("GroupBox_cbr_t31", "uMaxPictureSize", nullptr));
        label_cbr_uTargetBitRate->setText(QApplication::translate("GroupBox_cbr_t31", "uTargetBitRate", nullptr));
        label_cbr_iIPDelta->setText(QApplication::translate("GroupBox_cbr_t31", "iIPDelta", nullptr));
        label_cbr_iInitialQP->setText(QApplication::translate("GroupBox_cbr_t31", "iInitialQP", nullptr));
        label_cbr_iPBDelta->setText(QApplication::translate("GroupBox_cbr_t31", "iPBDelta", nullptr));
        label_cbr_iMinQP->setText(QApplication::translate("GroupBox_cbr_t31", "iMinQP", nullptr));
        label_cbr_iMaxQP->setText(QApplication::translate("GroupBox_cbr_t31", "iMaxQP", nullptr));
        label_cbr_eRcOptions->setText(QApplication::translate("GroupBox_cbr_t31", "eRcOptions", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_cbr_t31: public Ui_GroupBox_cbr_t31 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_CBR_T31_H
