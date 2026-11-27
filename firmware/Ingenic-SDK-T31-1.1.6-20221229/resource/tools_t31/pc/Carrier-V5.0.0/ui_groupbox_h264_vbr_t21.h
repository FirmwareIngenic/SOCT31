/********************************************************************************
** Form generated from reading UI file 'groupbox_h264_vbr_t21.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_H264_VBR_T21_H
#define UI_GROUPBOX_H264_VBR_T21_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_h264_vbr_t21
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_h264_vbr;
    QLineEdit *lineEdit_h264_vbr_maxQP;
    QLabel *label_h264_vbr_OutFPSDen;
    QLineEdit *lineEdit_h264_vbr_maxBitRate;
    QLabel *label_h264_vbr_maxBitRate;
    QLabel *label_h264_vbr_FrmQPStep;
    QLineEdit *lineEdit_h264_vbr_OutFPSDen;
    QLineEdit *lineEdit_h264_vbr_staticTime;
    QLabel *label_h264_vbr_changePos;
    QLineEdit *lineEdit_h264_vbr_FrmQPStep;
    QLabel *label_h264_vbr_OutFPSNum;
    QLineEdit *lineEdit_h264_vbr_changePos;
    QLineEdit *lineEdit_h264_vbr_maxGop;
    QLineEdit *lineEdit_h264_vbr_minQP;
    QLineEdit *lineEdit_h264_vbr_OutFPSNum;
    QLabel *label_h264_vbr_staticTime;
    QLineEdit *lineEdit_h264_vbr_GOPQPStep;
    QLabel *label_h264_vbr_MinQP;
    QLabel *label_h264_vbr_MaxQP;
    QLabel *label_h264_vbr_maxGop;
    QLabel *label_h264_vbr_GOPQPStep;
    QLabel *label_h264_vbr_IBiasLvl;
    QLineEdit *lineEdit_h264_vbr_iBiasLvl;
    QLabel *label_h264_vbr_qualityLvl;
    QLabel *label_h264_vbr_GOPRelation;
    QLineEdit *lineEdit_h264_vbr_qualityLvl;
    QComboBox *comboBox_VBR_main_GOPrelation;

    void setupUi(QGroupBox *GroupBox_h264_vbr_t21)
    {
        if (GroupBox_h264_vbr_t21->objectName().isEmpty())
            GroupBox_h264_vbr_t21->setObjectName(QString::fromUtf8("GroupBox_h264_vbr_t21"));
        GroupBox_h264_vbr_t21->resize(433, 210);
        GroupBox_h264_vbr_t21->setMinimumSize(QSize(433, 210));
        layoutWidget = new QWidget(GroupBox_h264_vbr_t21);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 412, 178));
        gridLayout_h264_vbr = new QGridLayout(layoutWidget);
        gridLayout_h264_vbr->setObjectName(QString::fromUtf8("gridLayout_h264_vbr"));
        gridLayout_h264_vbr->setContentsMargins(0, 0, 0, 0);
        lineEdit_h264_vbr_maxQP = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_maxQP->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_maxQP"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_maxQP, 1, 4, 1, 1);

        label_h264_vbr_OutFPSDen = new QLabel(layoutWidget);
        label_h264_vbr_OutFPSDen->setObjectName(QString::fromUtf8("label_h264_vbr_OutFPSDen"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_OutFPSDen, 0, 3, 1, 1);

        lineEdit_h264_vbr_maxBitRate = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_maxBitRate->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_maxBitRate"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_maxBitRate, 3, 2, 1, 1);

        label_h264_vbr_maxBitRate = new QLabel(layoutWidget);
        label_h264_vbr_maxBitRate->setObjectName(QString::fromUtf8("label_h264_vbr_maxBitRate"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_maxBitRate, 3, 0, 1, 1);

        label_h264_vbr_FrmQPStep = new QLabel(layoutWidget);
        label_h264_vbr_FrmQPStep->setObjectName(QString::fromUtf8("label_h264_vbr_FrmQPStep"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_FrmQPStep, 5, 3, 1, 1);

        lineEdit_h264_vbr_OutFPSDen = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_OutFPSDen->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_OutFPSDen"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_OutFPSDen, 0, 4, 1, 1);

        lineEdit_h264_vbr_staticTime = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_staticTime->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_staticTime"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_staticTime, 2, 4, 1, 1);

        label_h264_vbr_changePos = new QLabel(layoutWidget);
        label_h264_vbr_changePos->setObjectName(QString::fromUtf8("label_h264_vbr_changePos"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_changePos, 2, 0, 1, 1);

        lineEdit_h264_vbr_FrmQPStep = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_FrmQPStep->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_FrmQPStep"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_FrmQPStep, 5, 4, 1, 1);

        label_h264_vbr_OutFPSNum = new QLabel(layoutWidget);
        label_h264_vbr_OutFPSNum->setObjectName(QString::fromUtf8("label_h264_vbr_OutFPSNum"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_OutFPSNum, 0, 0, 1, 1);

        lineEdit_h264_vbr_changePos = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_changePos->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_changePos"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_changePos, 2, 2, 1, 1);

        lineEdit_h264_vbr_maxGop = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_maxGop->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_maxGop"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_maxGop, 3, 4, 1, 1);

        lineEdit_h264_vbr_minQP = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_minQP->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_minQP"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_minQP, 1, 2, 1, 1);

        lineEdit_h264_vbr_OutFPSNum = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_OutFPSNum->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_OutFPSNum"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_OutFPSNum, 0, 2, 1, 1);

        label_h264_vbr_staticTime = new QLabel(layoutWidget);
        label_h264_vbr_staticTime->setObjectName(QString::fromUtf8("label_h264_vbr_staticTime"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_staticTime, 2, 3, 1, 1);

        lineEdit_h264_vbr_GOPQPStep = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_GOPQPStep->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_GOPQPStep"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_GOPQPStep, 5, 2, 1, 1);

        label_h264_vbr_MinQP = new QLabel(layoutWidget);
        label_h264_vbr_MinQP->setObjectName(QString::fromUtf8("label_h264_vbr_MinQP"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_MinQP, 1, 0, 1, 1);

        label_h264_vbr_MaxQP = new QLabel(layoutWidget);
        label_h264_vbr_MaxQP->setObjectName(QString::fromUtf8("label_h264_vbr_MaxQP"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_MaxQP, 1, 3, 1, 1);

        label_h264_vbr_maxGop = new QLabel(layoutWidget);
        label_h264_vbr_maxGop->setObjectName(QString::fromUtf8("label_h264_vbr_maxGop"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_maxGop, 3, 3, 1, 1);

        label_h264_vbr_GOPQPStep = new QLabel(layoutWidget);
        label_h264_vbr_GOPQPStep->setObjectName(QString::fromUtf8("label_h264_vbr_GOPQPStep"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_GOPQPStep, 5, 0, 1, 1);

        label_h264_vbr_IBiasLvl = new QLabel(layoutWidget);
        label_h264_vbr_IBiasLvl->setObjectName(QString::fromUtf8("label_h264_vbr_IBiasLvl"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_IBiasLvl, 4, 0, 1, 1);

        lineEdit_h264_vbr_iBiasLvl = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_iBiasLvl->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_iBiasLvl"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_iBiasLvl, 4, 2, 1, 1);

        label_h264_vbr_qualityLvl = new QLabel(layoutWidget);
        label_h264_vbr_qualityLvl->setObjectName(QString::fromUtf8("label_h264_vbr_qualityLvl"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_qualityLvl, 4, 3, 1, 1);

        label_h264_vbr_GOPRelation = new QLabel(layoutWidget);
        label_h264_vbr_GOPRelation->setObjectName(QString::fromUtf8("label_h264_vbr_GOPRelation"));

        gridLayout_h264_vbr->addWidget(label_h264_vbr_GOPRelation, 6, 0, 1, 1);

        lineEdit_h264_vbr_qualityLvl = new QLineEdit(layoutWidget);
        lineEdit_h264_vbr_qualityLvl->setObjectName(QString::fromUtf8("lineEdit_h264_vbr_qualityLvl"));

        gridLayout_h264_vbr->addWidget(lineEdit_h264_vbr_qualityLvl, 4, 4, 1, 1);

        comboBox_VBR_main_GOPrelation = new QComboBox(layoutWidget);
        comboBox_VBR_main_GOPrelation->addItem(QString());
        comboBox_VBR_main_GOPrelation->addItem(QString());
        comboBox_VBR_main_GOPrelation->setObjectName(QString::fromUtf8("comboBox_VBR_main_GOPrelation"));

        gridLayout_h264_vbr->addWidget(comboBox_VBR_main_GOPrelation, 6, 2, 1, 1);


        retranslateUi(GroupBox_h264_vbr_t21);

        QMetaObject::connectSlotsByName(GroupBox_h264_vbr_t21);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_h264_vbr_t21)
    {
        GroupBox_h264_vbr_t21->setWindowTitle(QApplication::translate("GroupBox_h264_vbr_t21", "GroupBox", nullptr));
        GroupBox_h264_vbr_t21->setTitle(QApplication::translate("GroupBox_h264_vbr_t21", "H264 VBR T21 Parameters", nullptr));
        label_h264_vbr_OutFPSDen->setText(QApplication::translate("GroupBox_h264_vbr_t21", "OutFPSDen", nullptr));
        label_h264_vbr_maxBitRate->setText(QApplication::translate("GroupBox_h264_vbr_t21", "maxBitRate", nullptr));
        label_h264_vbr_FrmQPStep->setText(QApplication::translate("GroupBox_h264_vbr_t21", "FrmQPStep", nullptr));
        label_h264_vbr_changePos->setText(QApplication::translate("GroupBox_h264_vbr_t21", "changePos", nullptr));
        label_h264_vbr_OutFPSNum->setText(QApplication::translate("GroupBox_h264_vbr_t21", "OutFPSNum", nullptr));
        label_h264_vbr_staticTime->setText(QApplication::translate("GroupBox_h264_vbr_t21", "staticTime", nullptr));
        label_h264_vbr_MinQP->setText(QApplication::translate("GroupBox_h264_vbr_t21", "MinQP", nullptr));
        label_h264_vbr_MaxQP->setText(QApplication::translate("GroupBox_h264_vbr_t21", "MaxQP", nullptr));
        label_h264_vbr_maxGop->setText(QApplication::translate("GroupBox_h264_vbr_t21", "maxGop", nullptr));
        label_h264_vbr_GOPQPStep->setText(QApplication::translate("GroupBox_h264_vbr_t21", "GOPQPStep", nullptr));
        label_h264_vbr_IBiasLvl->setText(QApplication::translate("GroupBox_h264_vbr_t21", "IBiasLvl", nullptr));
        label_h264_vbr_qualityLvl->setText(QApplication::translate("GroupBox_h264_vbr_t21", "qualityLvl", nullptr));
        label_h264_vbr_GOPRelation->setText(QApplication::translate("GroupBox_h264_vbr_t21", "GOPRelation", nullptr));
        comboBox_VBR_main_GOPrelation->setItemText(0, QApplication::translate("GroupBox_h264_vbr_t21", "false", nullptr));
        comboBox_VBR_main_GOPrelation->setItemText(1, QApplication::translate("GroupBox_h264_vbr_t21", "true", nullptr));

    } // retranslateUi

};

namespace Ui {
    class GroupBox_h264_vbr_t21: public Ui_GroupBox_h264_vbr_t21 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_H264_VBR_T21_H
