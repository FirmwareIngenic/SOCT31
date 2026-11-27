/********************************************************************************
** Form generated from reading UI file 'groupbox_fixqp_t31.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPBOX_FIXQP_T31_H
#define UI_GROUPBOX_FIXQP_T31_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupBox_fixqp_t31
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout_h264_fixqp;
    QLabel *label_fixqp_iInitialQP;
    QLineEdit *lineEdit_fixqp_iInitialQP;
    QSpacerItem *horizontalSpacer;

    void setupUi(QGroupBox *GroupBox_fixqp_t31)
    {
        if (GroupBox_fixqp_t31->objectName().isEmpty())
            GroupBox_fixqp_t31->setObjectName(QString::fromUtf8("GroupBox_fixqp_t31"));
        GroupBox_fixqp_t31->resize(414, 60);
        GroupBox_fixqp_t31->setMinimumSize(QSize(414, 60));
        layoutWidget = new QWidget(GroupBox_fixqp_t31);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 20, 394, 31));
        gridLayout_h264_fixqp = new QGridLayout(layoutWidget);
        gridLayout_h264_fixqp->setObjectName(QString::fromUtf8("gridLayout_h264_fixqp"));
        gridLayout_h264_fixqp->setContentsMargins(0, 0, 0, 0);
        label_fixqp_iInitialQP = new QLabel(layoutWidget);
        label_fixqp_iInitialQP->setObjectName(QString::fromUtf8("label_fixqp_iInitialQP"));

        gridLayout_h264_fixqp->addWidget(label_fixqp_iInitialQP, 0, 0, 1, 1);

        lineEdit_fixqp_iInitialQP = new QLineEdit(layoutWidget);
        lineEdit_fixqp_iInitialQP->setObjectName(QString::fromUtf8("lineEdit_fixqp_iInitialQP"));

        gridLayout_h264_fixqp->addWidget(lineEdit_fixqp_iInitialQP, 0, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_h264_fixqp->addItem(horizontalSpacer, 0, 2, 1, 1);


        retranslateUi(GroupBox_fixqp_t31);

        QMetaObject::connectSlotsByName(GroupBox_fixqp_t31);
    } // setupUi

    void retranslateUi(QGroupBox *GroupBox_fixqp_t31)
    {
        GroupBox_fixqp_t31->setWindowTitle(QApplication::translate("GroupBox_fixqp_t31", "GroupBox", nullptr));
        GroupBox_fixqp_t31->setTitle(QApplication::translate("GroupBox_fixqp_t31", "FixQP Parameters", nullptr));
        label_fixqp_iInitialQP->setText(QApplication::translate("GroupBox_fixqp_t31", "iInitialQP", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GroupBox_fixqp_t31: public Ui_GroupBox_fixqp_t31 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPBOX_FIXQP_T31_H
