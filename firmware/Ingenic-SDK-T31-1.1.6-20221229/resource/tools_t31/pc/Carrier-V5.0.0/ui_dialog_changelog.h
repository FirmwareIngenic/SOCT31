/********************************************************************************
** Form generated from reading UI file 'dialog_changelog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_CHANGELOG_H
#define UI_DIALOG_CHANGELOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Dialog_Changelog
{
public:
    QVBoxLayout *verticalLayout;
    QTextBrowser *textBrowser_changelog;
    QLabel *label;

    void setupUi(QDialog *Dialog_Changelog)
    {
        if (Dialog_Changelog->objectName().isEmpty())
            Dialog_Changelog->setObjectName(QString::fromUtf8("Dialog_Changelog"));
        Dialog_Changelog->resize(358, 469);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Dialog_Changelog->sizePolicy().hasHeightForWidth());
        Dialog_Changelog->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(Dialog_Changelog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        textBrowser_changelog = new QTextBrowser(Dialog_Changelog);
        textBrowser_changelog->setObjectName(QString::fromUtf8("textBrowser_changelog"));

        verticalLayout->addWidget(textBrowser_changelog);

        label = new QLabel(Dialog_Changelog);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);


        retranslateUi(Dialog_Changelog);

        QMetaObject::connectSlotsByName(Dialog_Changelog);
    } // setupUi

    void retranslateUi(QDialog *Dialog_Changelog)
    {
        Dialog_Changelog->setWindowTitle(QApplication::translate("Dialog_Changelog", "Dialog", nullptr));
        label->setText(QApplication::translate("Dialog_Changelog", "\346\234\211\344\273\273\344\275\225\351\227\256\351\242\230\350\257\267\350\201\224\347\263\273\357\274\232weiqing.yan@ingenic.com", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_Changelog: public Ui_Dialog_Changelog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_CHANGELOG_H
