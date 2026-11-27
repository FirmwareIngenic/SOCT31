/********************************************************************************
** Form generated from reading UI file 'groupbox_hskip.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_HSKIP_H
#define UI_GROUPBOX_HSKIP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_hskip
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_14;
    QLabel *label_skipType;
    QLineEdit *lineEdit_HSkip_skipType;
    QLabel *label_bBlackEnhance;
    QLineEdit *lineEdit_HSkip_bBlackEnhance;
    QLabel *label_m;
    QLabel *label_n;
    QLineEdit *lineEdit_HSkip_n;
    QLabel *label_maxSameScececnt;
    QLineEdit *lineEdit_HSkip_maxSameSceneCnt;
    QLabel *label_bEnableScenecut;
    QLineEdit *lineEdit_HSkip_bEnableSceneCut;
    QLineEdit *lineEdit_HSkip_m;

    void setupUi(QGroupBox *GroupBox_hskip)
    {
        if (GroupBox_hskip->objectName().isEmpty())
            GroupBox_hskip->setObjectName(QString::fromUtf8("GroupBox_hskip"));
        GroupBox_hskip->resize(479, 118);
        GroupBox_hskip->setMinimumSize(QSize(479, 118));
        layoutWidget = new QWidget(GroupBox_hskip);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 460, 81));
        gridLayout_14 = new QGridLayout(layoutWidget);
        gridLayout_14->setObjectName(QString::fromUtf8("gridLayout_14"));
        gridLayout_14->setContentsMargins(0, 0, 0, 0);
        label_skipType = new QLabel(layoutWidget);
        label_skipType->setObjectName(QString::fromUtf8("label_skipType"));
        label_skipType->setEnabled(true);

        gridLayout_14->addWidget(label_skipType, 0, 0, 1, 1);

        lineEdit_HSkip_skipType = new QLineEdit(layoutWidget);
        lineEdit_HSkip_skipType->setObjectName(QString::fromUtf8("lineEdit_HSkip_skipType"));

        gridLayout_14->addWidget(lineEdit_HSkip_skipType, 0, 1, 1, 1);

        label_bBlackEnhance = new QLabel(layoutWidget);
        label_bBlackEnhance->setObjectName(QString::fromUtf8("label_bBlackEnhance"));

        gridLayout_14->addWidget(label_bBlackEnhance, 0, 2, 1, 1);

        lineEdit_HSkip_bBlackEnhance = new QLineEdit(layoutWidget);
        lineEdit_HSkip_bBlackEnhance->setObjectName(QString::fromUtf8("lineEdit_HSkip_bBlackEnhance"));

        gridLayout_14->addWidget(lineEdit_HSkip_bBlackEnhance, 0, 3, 1, 1);

        label_m = new QLabel(layoutWidget);
        label_m->setObjectName(QString::fromUtf8("label_m"));

        gridLayout_14->addWidget(label_m, 1, 0, 1, 1);

        label_n = new QLabel(layoutWidget);
        label_n->setObjectName(QString::fromUtf8("label_n"));

        gridLayout_14->addWidget(label_n, 1, 2, 1, 1);

        lineEdit_HSkip_n = new QLineEdit(layoutWidget);
        lineEdit_HSkip_n->setObjectName(QString::fromUtf8("lineEdit_HSkip_n"));

        gridLayout_14->addWidget(lineEdit_HSkip_n, 1, 3, 1, 1);

        label_maxSameScececnt = new QLabel(layoutWidget);
        label_maxSameScececnt->setObjectName(QString::fromUtf8("label_maxSameScececnt"));

        gridLayout_14->addWidget(label_maxSameScececnt, 2, 0, 1, 1);

        lineEdit_HSkip_maxSameSceneCnt = new QLineEdit(layoutWidget);
        lineEdit_HSkip_maxSameSceneCnt->setObjectName(QString::fromUtf8("lineEdit_HSkip_maxSameSceneCnt"));

        gridLayout_14->addWidget(lineEdit_HSkip_maxSameSceneCnt, 2, 1, 1, 1);

        label_bEnableScenecut = new QLabel(layoutWidget);
        label_bEnableScenecut->setObjectName(QString::fromUtf8("label_bEnableScenecut"));

        gridLayout_14->addWidget(label_bEnableScenecut, 2, 2, 1, 1);

        lineEdit_HSkip_bEnableSceneCut = new QLineEdit(layoutWidget);
        lineEdit_HSkip_bEnableSceneCut->setObjectName(QString::fromUtf8("lineEdit_HSkip_bEnableSceneCut"));

        gridLayout_14->addWidget(lineEdit_HSkip_bEnableSceneCut, 2, 3, 1, 1);

        lineEdit_HSkip_m = new QLineEdit(layoutWidget);
        lineEdit_HSkip_m->setObjectName(QString::fromUtf8("lineEdit_HSkip_m"));

        gridLayout_14->addWidget(lineEdit_HSkip_m, 1, 1, 1, 1);


        retranslateUi(GroupBox_hskip);

        QMetaObject::connectSlotsByName(GroupBox_hskip);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_hskip)
    {
        GroupBox_hskip->setWindowTitle(QApplication::translate("GroupBox_hskip", "GroupBox", nullptr));
        GroupBox_hskip->setTitle(QApplication::translate("GroupBox_hskip", "HSkip Parameters", nullptr));
        label_skipType->setText(QApplication::translate("GroupBox_hskip", "skipType", nullptr));
        label_bBlackEnhance->setText(QApplication::translate("GroupBox_hskip", "bBlackEnhance", nullptr));
        label_m->setText(QApplication::translate("GroupBox_hskip", "m", nullptr));
        label_n->setText(QApplication::translate("GroupBox_hskip", "n", nullptr));
        label_maxSameScececnt->setText(QApplication::translate("GroupBox_hskip", "maxSameSceneCnt", nullptr));
        label_bEnableScenecut->setText(QApplication::translate("GroupBox_hskip", "bEnableSceneCut", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_hskip: public Ui_GroupBox_hskip {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_HSKIP_H
