/********************************************************************************
** Form generated from reading UI file 'groupbox_h264_fixqp_t20.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_H264_FIXQP_T20_H
#define UI_GROUPBOX_H264_FIXQP_T20_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_h264_fixqp_t20
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_h264_fixqp;
    QLineEdit *lineEdit_h264_fixqp_GOPsize;
    QLabel *label_h264_fixqp_OutFPSDen;
    QLabel *label_h264_fixqp_QP;
    QLabel *label_h264_fixqp_OutFPSNum;
    QLineEdit *lineEdit_h264_fixqp_QP;
    QLineEdit *lineEdit_h264_fixqp_OutFPSNum;
    QLabel *label_h264_fixqp_GOPsize;
    QLineEdit *lineEdit_h264_fixqp_OutFPSDen;

    void setupUi(QGroupBox *GroupBox_h264_fixqp_t20)
    {
        if (GroupBox_h264_fixqp_t20->objectName().isEmpty())
            GroupBox_h264_fixqp_t20->setObjectName(QString::fromUtf8("GroupBox_h264_fixqp_t20"));
        GroupBox_h264_fixqp_t20->resize(414, 82);
        GroupBox_h264_fixqp_t20->setMinimumSize(QSize(414, 82));
        layoutWidget = new QWidget(GroupBox_h264_fixqp_t20);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 394, 48));
        gridLayout_h264_fixqp = new QGridLayout(layoutWidget);
        gridLayout_h264_fixqp->setObjectName(QString::fromUtf8("gridLayout_h264_fixqp"));
        gridLayout_h264_fixqp->setContentsMargins(0, 0, 0, 0);
        lineEdit_h264_fixqp_GOPsize = new QLineEdit(layoutWidget);
        lineEdit_h264_fixqp_GOPsize->setObjectName(QString::fromUtf8("lineEdit_h264_fixqp_GOPsize"));

        gridLayout_h264_fixqp->addWidget(lineEdit_h264_fixqp_GOPsize, 1, 3, 1, 1);

        label_h264_fixqp_OutFPSDen = new QLabel(layoutWidget);
        label_h264_fixqp_OutFPSDen->setObjectName(QString::fromUtf8("label_h264_fixqp_OutFPSDen"));

        gridLayout_h264_fixqp->addWidget(label_h264_fixqp_OutFPSDen, 0, 2, 1, 1);

        label_h264_fixqp_QP = new QLabel(layoutWidget);
        label_h264_fixqp_QP->setObjectName(QString::fromUtf8("label_h264_fixqp_QP"));

        gridLayout_h264_fixqp->addWidget(label_h264_fixqp_QP, 1, 0, 1, 1);

        label_h264_fixqp_OutFPSNum = new QLabel(layoutWidget);
        label_h264_fixqp_OutFPSNum->setObjectName(QString::fromUtf8("label_h264_fixqp_OutFPSNum"));

        gridLayout_h264_fixqp->addWidget(label_h264_fixqp_OutFPSNum, 0, 0, 1, 1);

        lineEdit_h264_fixqp_QP = new QLineEdit(layoutWidget);
        lineEdit_h264_fixqp_QP->setObjectName(QString::fromUtf8("lineEdit_h264_fixqp_QP"));

        gridLayout_h264_fixqp->addWidget(lineEdit_h264_fixqp_QP, 1, 1, 1, 1);

        lineEdit_h264_fixqp_OutFPSNum = new QLineEdit(layoutWidget);
        lineEdit_h264_fixqp_OutFPSNum->setObjectName(QString::fromUtf8("lineEdit_h264_fixqp_OutFPSNum"));
        lineEdit_h264_fixqp_OutFPSNum->setMinimumSize(QSize(0, 0));

        gridLayout_h264_fixqp->addWidget(lineEdit_h264_fixqp_OutFPSNum, 0, 1, 1, 1);

        label_h264_fixqp_GOPsize = new QLabel(layoutWidget);
        label_h264_fixqp_GOPsize->setObjectName(QString::fromUtf8("label_h264_fixqp_GOPsize"));

        gridLayout_h264_fixqp->addWidget(label_h264_fixqp_GOPsize, 1, 2, 1, 1);

        lineEdit_h264_fixqp_OutFPSDen = new QLineEdit(layoutWidget);
        lineEdit_h264_fixqp_OutFPSDen->setObjectName(QString::fromUtf8("lineEdit_h264_fixqp_OutFPSDen"));

        gridLayout_h264_fixqp->addWidget(lineEdit_h264_fixqp_OutFPSDen, 0, 3, 1, 1);


        retranslateUi(GroupBox_h264_fixqp_t20);

        QMetaObject::connectSlotsByName(GroupBox_h264_fixqp_t20);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_h264_fixqp_t20)
    {
        GroupBox_h264_fixqp_t20->setWindowTitle(QApplication::translate("GroupBox_h264_fixqp_t20", "GroupBox", nullptr));
        GroupBox_h264_fixqp_t20->setTitle(QApplication::translate("GroupBox_h264_fixqp_t20", "H264 FixQP T20 Parameters", nullptr));
        label_h264_fixqp_OutFPSDen->setText(QApplication::translate("GroupBox_h264_fixqp_t20", "OutFPSDen", nullptr));
        label_h264_fixqp_QP->setText(QApplication::translate("GroupBox_h264_fixqp_t20", "QP", nullptr));
        label_h264_fixqp_OutFPSNum->setText(QApplication::translate("GroupBox_h264_fixqp_t20", "OutFPSNum", nullptr));
        label_h264_fixqp_GOPsize->setText(QApplication::translate("GroupBox_h264_fixqp_t20", "MaxGop", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_h264_fixqp_t20: public Ui_GroupBox_h264_fixqp_t20 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_H264_FIXQP_T20_H
