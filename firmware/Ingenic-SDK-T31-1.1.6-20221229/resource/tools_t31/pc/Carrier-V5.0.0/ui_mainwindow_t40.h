/********************************************************************************
** Form generated from reading UI file 'mainwindow_t40.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_T40_H
#define UI_MAINWINDOW_T40_H

#include <Chip/T40/vlcwidgetvideocustom_t40.h>
#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow_t40
{
public:
    QAction *scanBtn;
    QWidget *centralWidget;
    QGridLayout *gridLayout_2;
    QHBoxLayout *horizontalLayout;
    QLabel *iplabel;
    QComboBox *ipinput;
    QComboBox *isvpTypeInput;
    QPushButton *scanbtn;
    QTabWidget *videoTabWidget;
    VlcWidgetVideoCustom_t40 *video_main;
    VlcWidgetVideoCustom_t40 *video_second;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBox_onlyVideo;
    QPushButton *connect;
    QPushButton *disconnect;
    QTabWidget *tabWidget;
    QWidget *isp;
    QGridLayout *gridLayout_5;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_3;
    QCheckBox *nightmode;
    QSpacerItem *verticalSpacer_4;
    QCheckBox *checkBox_mirror;
    QCheckBox *checkBox_filp;
    QCheckBox *checkBox_ircut;
    QSpacerItem *horizontalSpacer_2;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_4;
    QLabel *label_fps_num;
    QLineEdit *lineEdit_sensor_fps_num;
    QLabel *label_fps_den;
    QLineEdit *lineEdit_sensor_fps_den;
    QPushButton *pushButton_sensor_fps_set;
    QSpacerItem *verticalSpacer_3;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_changelog;
    QWidget *encoder;
    QVBoxLayout *verticalLayout_8;
    QGroupBox *groupBox_RecordVideo;
    QVBoxLayout *verticalLayout_15;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_videoPath;
    QLineEdit *lineEdit_videoPath;
    QPushButton *pushButton_videoChoose;
    QHBoxLayout *horizontalLayout_11;
    QPushButton *pushButton_videoStart;
    QPushButton *pushButton_videoStop;
    QHBoxLayout *horizontalLayout_13;
    QLabel *label_record;
    QLCDNumber *lcdNumber_record;
    QPushButton *pushButton_morecontrol;
    QSpacerItem *verticalSpacer_2;
    QWidget *tab;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout;
    QLabel *StringShow_label_9;
    QLineEdit *StringShow_lineEdit;
    QPushButton *StringShow_pushButton;
    QLabel *TimeStampShow_label_9;
    QCheckBox *TimeStampShow_checkBox;
    QLabel *FPSShow_label_10;
    QCheckBox *FPSShow_checkBox_2;
    QLabel *LogoShow_label_11;
    QCheckBox *LogoShow_checkBox_3;
    QSpacerItem *verticalSpacer;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow_t40)
    {
        if (MainWindow_t40->objectName().isEmpty())
            MainWindow_t40->setObjectName(QString::fromUtf8("MainWindow_t40"));
        MainWindow_t40->setWindowModality(Qt::NonModal);
        MainWindow_t40->setEnabled(true);
        MainWindow_t40->resize(1101, 694);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow_t40->sizePolicy().hasHeightForWidth());
        MainWindow_t40->setSizePolicy(sizePolicy);
        MainWindow_t40->setMinimumSize(QSize(0, 0));
        QFont font;
        font.setPointSize(12);
        MainWindow_t40->setFont(font);
        MainWindow_t40->setIconSize(QSize(14, 14));
        scanBtn = new QAction(MainWindow_t40);
        scanBtn->setObjectName(QString::fromUtf8("scanBtn"));
        centralWidget = new QWidget(MainWindow_t40);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        gridLayout_2 = new QGridLayout(centralWidget);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        iplabel = new QLabel(centralWidget);
        iplabel->setObjectName(QString::fromUtf8("iplabel"));
        iplabel->setMinimumSize(QSize(10, 24));
        iplabel->setMaximumSize(QSize(167, 16777215));

        horizontalLayout->addWidget(iplabel);

        ipinput = new QComboBox(centralWidget);
        ipinput->setObjectName(QString::fromUtf8("ipinput"));
        ipinput->setMinimumSize(QSize(130, 0));
        ipinput->setIconSize(QSize(40, 40));

        horizontalLayout->addWidget(ipinput);

        isvpTypeInput = new QComboBox(centralWidget);
        isvpTypeInput->addItem(QString());
        isvpTypeInput->setObjectName(QString::fromUtf8("isvpTypeInput"));
        isvpTypeInput->setMinimumSize(QSize(20, 22));

        horizontalLayout->addWidget(isvpTypeInput);

        scanbtn = new QPushButton(centralWidget);
        scanbtn->setObjectName(QString::fromUtf8("scanbtn"));
        scanbtn->setMaximumSize(QSize(50, 16777215));
        scanbtn->setIconSize(QSize(5, 5));

        horizontalLayout->addWidget(scanbtn);


        gridLayout_2->addLayout(horizontalLayout, 0, 1, 1, 2);

        videoTabWidget = new QTabWidget(centralWidget);
        videoTabWidget->setObjectName(QString::fromUtf8("videoTabWidget"));
        QSizePolicy sizePolicy1(QSizePolicy::Ignored, QSizePolicy::Ignored);
        sizePolicy1.setHorizontalStretch(1);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(videoTabWidget->sizePolicy().hasHeightForWidth());
        videoTabWidget->setSizePolicy(sizePolicy1);
        videoTabWidget->setMinimumSize(QSize(0, 0));
        videoTabWidget->setMaximumSize(QSize(16777215, 16777215));
        videoTabWidget->setMouseTracking(false);
        videoTabWidget->setContextMenuPolicy(Qt::PreventContextMenu);
        videoTabWidget->setIconSize(QSize(10, 10));
        video_main = new VlcWidgetVideoCustom_t40();
        video_main->setObjectName(QString::fromUtf8("video_main"));
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(video_main->sizePolicy().hasHeightForWidth());
        video_main->setSizePolicy(sizePolicy2);
        videoTabWidget->addTab(video_main, QString());
        video_second = new VlcWidgetVideoCustom_t40();
        video_second->setObjectName(QString::fromUtf8("video_second"));
        sizePolicy2.setHeightForWidth(video_second->sizePolicy().hasHeightForWidth());
        video_second->setSizePolicy(sizePolicy2);
        videoTabWidget->addTab(video_second, QString());

        gridLayout_2->addWidget(videoTabWidget, 0, 0, 3, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        checkBox_onlyVideo = new QCheckBox(centralWidget);
        checkBox_onlyVideo->setObjectName(QString::fromUtf8("checkBox_onlyVideo"));

        horizontalLayout_3->addWidget(checkBox_onlyVideo);

        connect = new QPushButton(centralWidget);
        connect->setObjectName(QString::fromUtf8("connect"));

        horizontalLayout_3->addWidget(connect);

        disconnect = new QPushButton(centralWidget);
        disconnect->setObjectName(QString::fromUtf8("disconnect"));

        horizontalLayout_3->addWidget(disconnect);


        gridLayout_2->addLayout(horizontalLayout_3, 1, 1, 1, 2);

        tabWidget = new QTabWidget(centralWidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(tabWidget->sizePolicy().hasHeightForWidth());
        tabWidget->setSizePolicy(sizePolicy3);
        tabWidget->setMinimumSize(QSize(350, 0));
        tabWidget->setMaximumSize(QSize(350, 500));
        tabWidget->setBaseSize(QSize(350, 0));
        isp = new QWidget();
        isp->setObjectName(QString::fromUtf8("isp"));
        gridLayout_5 = new QGridLayout(isp);
        gridLayout_5->setSpacing(6);
        gridLayout_5->setContentsMargins(11, 11, 11, 11);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        groupBox = new QGroupBox(isp);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_3 = new QGridLayout(groupBox);
        gridLayout_3->setSpacing(6);
        gridLayout_3->setContentsMargins(11, 11, 11, 11);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        nightmode = new QCheckBox(groupBox);
        nightmode->setObjectName(QString::fromUtf8("nightmode"));

        gridLayout_3->addWidget(nightmode, 0, 0, 1, 2);

        verticalSpacer_4 = new QSpacerItem(20, 69, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_3->addItem(verticalSpacer_4, 0, 2, 3, 1);

        checkBox_mirror = new QCheckBox(groupBox);
        checkBox_mirror->setObjectName(QString::fromUtf8("checkBox_mirror"));

        gridLayout_3->addWidget(checkBox_mirror, 1, 0, 1, 2);

        checkBox_filp = new QCheckBox(groupBox);
        checkBox_filp->setObjectName(QString::fromUtf8("checkBox_filp"));

        gridLayout_3->addWidget(checkBox_filp, 2, 0, 1, 1);

        checkBox_ircut = new QCheckBox(groupBox);
        checkBox_ircut->setObjectName(QString::fromUtf8("checkBox_ircut"));

        gridLayout_3->addWidget(checkBox_ircut, 3, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(226, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_2, 3, 1, 1, 2);


        gridLayout_5->addWidget(groupBox, 0, 0, 1, 2);

        groupBox_3 = new QGroupBox(isp);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        gridLayout_4 = new QGridLayout(groupBox_3);
        gridLayout_4->setSpacing(6);
        gridLayout_4->setContentsMargins(11, 11, 11, 11);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        label_fps_num = new QLabel(groupBox_3);
        label_fps_num->setObjectName(QString::fromUtf8("label_fps_num"));

        gridLayout_4->addWidget(label_fps_num, 0, 0, 1, 1);

        lineEdit_sensor_fps_num = new QLineEdit(groupBox_3);
        lineEdit_sensor_fps_num->setObjectName(QString::fromUtf8("lineEdit_sensor_fps_num"));

        gridLayout_4->addWidget(lineEdit_sensor_fps_num, 0, 1, 1, 1);

        label_fps_den = new QLabel(groupBox_3);
        label_fps_den->setObjectName(QString::fromUtf8("label_fps_den"));

        gridLayout_4->addWidget(label_fps_den, 0, 2, 1, 1);

        lineEdit_sensor_fps_den = new QLineEdit(groupBox_3);
        lineEdit_sensor_fps_den->setObjectName(QString::fromUtf8("lineEdit_sensor_fps_den"));

        gridLayout_4->addWidget(lineEdit_sensor_fps_den, 0, 3, 1, 1);

        pushButton_sensor_fps_set = new QPushButton(groupBox_3);
        pushButton_sensor_fps_set->setObjectName(QString::fromUtf8("pushButton_sensor_fps_set"));

        gridLayout_4->addWidget(pushButton_sensor_fps_set, 1, 3, 1, 1);


        gridLayout_5->addWidget(groupBox_3, 1, 0, 1, 2);

        verticalSpacer_3 = new QSpacerItem(20, 186, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_5->addItem(verticalSpacer_3, 2, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(237, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_5->addItem(horizontalSpacer, 3, 0, 1, 1);

        pushButton_changelog = new QPushButton(isp);
        pushButton_changelog->setObjectName(QString::fromUtf8("pushButton_changelog"));

        gridLayout_5->addWidget(pushButton_changelog, 3, 1, 1, 1);

        tabWidget->addTab(isp, QString());
        encoder = new QWidget();
        encoder->setObjectName(QString::fromUtf8("encoder"));
        verticalLayout_8 = new QVBoxLayout(encoder);
        verticalLayout_8->setSpacing(6);
        verticalLayout_8->setContentsMargins(11, 11, 11, 11);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        groupBox_RecordVideo = new QGroupBox(encoder);
        groupBox_RecordVideo->setObjectName(QString::fromUtf8("groupBox_RecordVideo"));
        groupBox_RecordVideo->setFlat(false);
        groupBox_RecordVideo->setCheckable(false);
        verticalLayout_15 = new QVBoxLayout(groupBox_RecordVideo);
        verticalLayout_15->setSpacing(6);
        verticalLayout_15->setContentsMargins(11, 11, 11, 11);
        verticalLayout_15->setObjectName(QString::fromUtf8("verticalLayout_15"));
        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setSpacing(6);
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        label_videoPath = new QLabel(groupBox_RecordVideo);
        label_videoPath->setObjectName(QString::fromUtf8("label_videoPath"));

        horizontalLayout_10->addWidget(label_videoPath);

        lineEdit_videoPath = new QLineEdit(groupBox_RecordVideo);
        lineEdit_videoPath->setObjectName(QString::fromUtf8("lineEdit_videoPath"));
        lineEdit_videoPath->setCursor(QCursor(Qt::ArrowCursor));

        horizontalLayout_10->addWidget(lineEdit_videoPath);

        pushButton_videoChoose = new QPushButton(groupBox_RecordVideo);
        pushButton_videoChoose->setObjectName(QString::fromUtf8("pushButton_videoChoose"));
        pushButton_videoChoose->setCursor(QCursor(Qt::ArrowCursor));
        pushButton_videoChoose->setMouseTracking(true);

        horizontalLayout_10->addWidget(pushButton_videoChoose);


        verticalLayout_15->addLayout(horizontalLayout_10);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setSpacing(6);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        pushButton_videoStart = new QPushButton(groupBox_RecordVideo);
        pushButton_videoStart->setObjectName(QString::fromUtf8("pushButton_videoStart"));
        pushButton_videoStart->setCursor(QCursor(Qt::ArrowCursor));
        pushButton_videoStart->setMouseTracking(true);
        pushButton_videoStart->setLayoutDirection(Qt::LeftToRight);

        horizontalLayout_11->addWidget(pushButton_videoStart);

        pushButton_videoStop = new QPushButton(groupBox_RecordVideo);
        pushButton_videoStop->setObjectName(QString::fromUtf8("pushButton_videoStop"));
        pushButton_videoStop->setCursor(QCursor(Qt::ArrowCursor));
        pushButton_videoStop->setMouseTracking(true);

        horizontalLayout_11->addWidget(pushButton_videoStop);


        verticalLayout_15->addLayout(horizontalLayout_11);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setSpacing(6);
        horizontalLayout_13->setObjectName(QString::fromUtf8("horizontalLayout_13"));
        label_record = new QLabel(groupBox_RecordVideo);
        label_record->setObjectName(QString::fromUtf8("label_record"));

        horizontalLayout_13->addWidget(label_record);

        lcdNumber_record = new QLCDNumber(groupBox_RecordVideo);
        lcdNumber_record->setObjectName(QString::fromUtf8("lcdNumber_record"));

        horizontalLayout_13->addWidget(lcdNumber_record);


        verticalLayout_15->addLayout(horizontalLayout_13);


        verticalLayout_8->addWidget(groupBox_RecordVideo);

        pushButton_morecontrol = new QPushButton(encoder);
        pushButton_morecontrol->setObjectName(QString::fromUtf8("pushButton_morecontrol"));

        verticalLayout_8->addWidget(pushButton_morecontrol);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_8->addItem(verticalSpacer_2);

        tabWidget->addTab(encoder, QString());
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_2 = new QVBoxLayout(tab);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        groupBox_4 = new QGroupBox(tab);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        gridLayout = new QGridLayout(groupBox_4);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        StringShow_label_9 = new QLabel(groupBox_4);
        StringShow_label_9->setObjectName(QString::fromUtf8("StringShow_label_9"));

        gridLayout->addWidget(StringShow_label_9, 0, 0, 1, 1);

        StringShow_lineEdit = new QLineEdit(groupBox_4);
        StringShow_lineEdit->setObjectName(QString::fromUtf8("StringShow_lineEdit"));

        gridLayout->addWidget(StringShow_lineEdit, 0, 1, 1, 2);

        StringShow_pushButton = new QPushButton(groupBox_4);
        StringShow_pushButton->setObjectName(QString::fromUtf8("StringShow_pushButton"));

        gridLayout->addWidget(StringShow_pushButton, 0, 3, 1, 1);

        TimeStampShow_label_9 = new QLabel(groupBox_4);
        TimeStampShow_label_9->setObjectName(QString::fromUtf8("TimeStampShow_label_9"));

        gridLayout->addWidget(TimeStampShow_label_9, 1, 0, 1, 2);

        TimeStampShow_checkBox = new QCheckBox(groupBox_4);
        TimeStampShow_checkBox->setObjectName(QString::fromUtf8("TimeStampShow_checkBox"));

        gridLayout->addWidget(TimeStampShow_checkBox, 1, 2, 1, 2);

        FPSShow_label_10 = new QLabel(groupBox_4);
        FPSShow_label_10->setObjectName(QString::fromUtf8("FPSShow_label_10"));

        gridLayout->addWidget(FPSShow_label_10, 2, 0, 1, 2);

        FPSShow_checkBox_2 = new QCheckBox(groupBox_4);
        FPSShow_checkBox_2->setObjectName(QString::fromUtf8("FPSShow_checkBox_2"));

        gridLayout->addWidget(FPSShow_checkBox_2, 2, 2, 1, 2);

        LogoShow_label_11 = new QLabel(groupBox_4);
        LogoShow_label_11->setObjectName(QString::fromUtf8("LogoShow_label_11"));

        gridLayout->addWidget(LogoShow_label_11, 3, 0, 1, 2);

        LogoShow_checkBox_3 = new QCheckBox(groupBox_4);
        LogoShow_checkBox_3->setObjectName(QString::fromUtf8("LogoShow_checkBox_3"));

        gridLayout->addWidget(LogoShow_checkBox_3, 3, 2, 1, 2);

        verticalSpacer = new QSpacerItem(20, 306, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer, 4, 0, 1, 1);


        verticalLayout_2->addWidget(groupBox_4);

        tabWidget->addTab(tab, QString());

        gridLayout_2->addWidget(tabWidget, 2, 1, 1, 2);

        MainWindow_t40->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(MainWindow_t40);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        QFont font1;
        font1.setPointSize(15);
        statusBar->setFont(font1);
        MainWindow_t40->setStatusBar(statusBar);

        retranslateUi(MainWindow_t40);

        videoTabWidget->setCurrentIndex(0);
        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MainWindow_t40);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow_t40)
    {
        MainWindow_t40->setWindowTitle(QApplication::translate("MainWindow_t40", "Carrier", nullptr));
        scanBtn->setText(QApplication::translate("MainWindow_t40", "Exit", nullptr));
        iplabel->setText(QApplication::translate("MainWindow_t40", "IP Addr", nullptr));
        isvpTypeInput->setItemText(0, QApplication::translate("MainWindow_t40", "T40", nullptr));

        scanbtn->setText(QApplication::translate("MainWindow_t40", "Scan", nullptr));
        videoTabWidget->setTabText(videoTabWidget->indexOf(video_main), QApplication::translate("MainWindow_t40", "Main", nullptr));
        videoTabWidget->setTabText(videoTabWidget->indexOf(video_second), QApplication::translate("MainWindow_t40", "Second", nullptr));
        checkBox_onlyVideo->setText(QApplication::translate("MainWindow_t40", "Video Only", nullptr));
        connect->setText(QApplication::translate("MainWindow_t40", "Connect", nullptr));
        disconnect->setText(QApplication::translate("MainWindow_t40", "Disconnect", nullptr));
        groupBox->setTitle(QApplication::translate("MainWindow_t40", "Image Enhancement", nullptr));
        nightmode->setText(QApplication::translate("MainWindow_t40", "Night Mode", nullptr));
        checkBox_mirror->setText(QApplication::translate("MainWindow_t40", "Mirror", nullptr));
        checkBox_filp->setText(QApplication::translate("MainWindow_t40", "Filp", nullptr));
        checkBox_ircut->setText(QApplication::translate("MainWindow_t40", "IRCUT", nullptr));
        groupBox_3->setTitle(QApplication::translate("MainWindow_t40", "Sensor FPS", nullptr));
        label_fps_num->setText(QApplication::translate("MainWindow_t40", "FPS_Num", nullptr));
        label_fps_den->setText(QApplication::translate("MainWindow_t40", "FPS_Den", nullptr));
        pushButton_sensor_fps_set->setText(QApplication::translate("MainWindow_t40", "confirm", nullptr));
        pushButton_changelog->setText(QApplication::translate("MainWindow_t40", "changelog", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(isp), QApplication::translate("MainWindow_t40", "ISP", nullptr));
        groupBox_RecordVideo->setTitle(QApplication::translate("MainWindow_t40", "Record Video", nullptr));
        label_videoPath->setText(QApplication::translate("MainWindow_t40", "Path:", nullptr));
        pushButton_videoChoose->setText(QApplication::translate("MainWindow_t40", "Choose", nullptr));
        pushButton_videoStart->setText(QApplication::translate("MainWindow_t40", "Start", nullptr));
        pushButton_videoStop->setText(QApplication::translate("MainWindow_t40", "Stop", nullptr));
        label_record->setText(QApplication::translate("MainWindow_t40", "Record time:", nullptr));
        pushButton_morecontrol->setText(QApplication::translate("MainWindow_t40", "more control", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(encoder), QApplication::translate("MainWindow_t40", "Encoder", nullptr));
        groupBox_4->setTitle(QApplication::translate("MainWindow_t40", "OSDShow", nullptr));
        StringShow_label_9->setText(QApplication::translate("MainWindow_t40", "String", nullptr));
        StringShow_pushButton->setText(QApplication::translate("MainWindow_t40", "Write", nullptr));
        TimeStampShow_label_9->setText(QApplication::translate("MainWindow_t40", "TimeStampShow", nullptr));
        TimeStampShow_checkBox->setText(QApplication::translate("MainWindow_t40", "Enable", nullptr));
        FPSShow_label_10->setText(QApplication::translate("MainWindow_t40", "FPSShow", nullptr));
        FPSShow_checkBox_2->setText(QApplication::translate("MainWindow_t40", "Enable", nullptr));
        LogoShow_label_11->setText(QApplication::translate("MainWindow_t40", "LogoShow", nullptr));
        LogoShow_checkBox_3->setText(QApplication::translate("MainWindow_t40", "Enable", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QApplication::translate("MainWindow_t40", "OSD", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow_t40: public Ui_MainWindow_t40 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_T40_H
