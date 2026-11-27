/********************************************************************************
** Form generated from reading UI file 'mainwindow_t31.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_T31_H
#define UI_MAINWINDOW_T31_H

#include <Chip/T31/vlcwidgetvideocustom_t31.h>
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

class Ui_MainWindow_t31
{
public:
    QAction *scanBtn;
    QWidget *centralWidget;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBox_onlyVideo;
    QPushButton *connect;
    QPushButton *disconnect;
    QTabWidget *tabWidget;
    QWidget *isp;
    QVBoxLayout *verticalLayout_7;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QVBoxLayout *verticalLayout;
    QCheckBox *nightmode;
    QCheckBox *checkBox_mirror;
    QCheckBox *checkBox_filp;
    QCheckBox *checkBox_ircut;
    QSpacerItem *horizontalSpacer_2;
    QGroupBox *groupBox_3;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_fps_num_2;
    QLineEdit *lineEdit_sensor_fps_num_2;
    QLabel *label_fps_den_2;
    QLineEdit *lineEdit_sensor_fps_den_2;
    QHBoxLayout *horizontalLayout_14;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *pushButton_sensor_fps_set_2;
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
    QLabel *StringShow_label_9;
    QLineEdit *StringShow_lineEdit;
    QCheckBox *TimeStampShow_checkBox;
    QCheckBox *FPSShow_checkBox_2;
    QCheckBox *LogoShow_checkBox_3;
    QLabel *TimeStampShow_label_9;
    QLabel *FPSShow_label_10;
    QLabel *LogoShow_label_11;
    QPushButton *StringShow_pushButton;
    QHBoxLayout *horizontalLayout;
    QLabel *iplabel;
    QComboBox *ipinput;
    QComboBox *isvpTypeInput;
    QPushButton *scanbtn;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_changelog;
    QTabWidget *videoTabWidget;
    VlcWidgetVideoCustom_t31 *video_main;
    VlcWidgetVideoCustom_t31 *video_second;
    QSpacerItem *verticalSpacer_7;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow_t31)
    {
        if (MainWindow_t31->objectName().isEmpty())
            MainWindow_t31->setObjectName(QString::fromUtf8("MainWindow_t31"));
        MainWindow_t31->setWindowModality(Qt::NonModal);
        MainWindow_t31->setEnabled(true);
        MainWindow_t31->resize(1101, 694);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow_t31->sizePolicy().hasHeightForWidth());
        MainWindow_t31->setSizePolicy(sizePolicy);
        MainWindow_t31->setMinimumSize(QSize(0, 0));
        QFont font;
        font.setPointSize(12);
        MainWindow_t31->setFont(font);
        MainWindow_t31->setIconSize(QSize(14, 14));
        scanBtn = new QAction(MainWindow_t31);
        scanBtn->setObjectName(QString::fromUtf8("scanBtn"));
        centralWidget = new QWidget(MainWindow_t31);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        gridLayout = new QGridLayout(centralWidget);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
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


        gridLayout->addLayout(horizontalLayout_3, 1, 1, 1, 2);

        tabWidget = new QTabWidget(centralWidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(tabWidget->sizePolicy().hasHeightForWidth());
        tabWidget->setSizePolicy(sizePolicy1);
        tabWidget->setMinimumSize(QSize(350, 0));
        tabWidget->setMaximumSize(QSize(350, 500));
        tabWidget->setBaseSize(QSize(350, 0));
        isp = new QWidget();
        isp->setObjectName(QString::fromUtf8("isp"));
        verticalLayout_7 = new QVBoxLayout(isp);
        verticalLayout_7->setSpacing(6);
        verticalLayout_7->setContentsMargins(11, 11, 11, 11);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        groupBox = new QGroupBox(isp);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        nightmode = new QCheckBox(groupBox);
        nightmode->setObjectName(QString::fromUtf8("nightmode"));

        verticalLayout->addWidget(nightmode);

        checkBox_mirror = new QCheckBox(groupBox);
        checkBox_mirror->setObjectName(QString::fromUtf8("checkBox_mirror"));

        verticalLayout->addWidget(checkBox_mirror);

        checkBox_filp = new QCheckBox(groupBox);
        checkBox_filp->setObjectName(QString::fromUtf8("checkBox_filp"));

        verticalLayout->addWidget(checkBox_filp);

        checkBox_ircut = new QCheckBox(groupBox);
        checkBox_ircut->setObjectName(QString::fromUtf8("checkBox_ircut"));

        verticalLayout->addWidget(checkBox_ircut);


        gridLayout_2->addLayout(verticalLayout, 0, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(192, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 0, 1, 1, 1);


        verticalLayout_7->addWidget(groupBox);

        groupBox_3 = new QGroupBox(isp);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        verticalLayout_6 = new QVBoxLayout(groupBox_3);
        verticalLayout_6->setSpacing(6);
        verticalLayout_6->setContentsMargins(11, 11, 11, 11);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setSpacing(6);
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        label_fps_num_2 = new QLabel(groupBox_3);
        label_fps_num_2->setObjectName(QString::fromUtf8("label_fps_num_2"));

        horizontalLayout_12->addWidget(label_fps_num_2);

        lineEdit_sensor_fps_num_2 = new QLineEdit(groupBox_3);
        lineEdit_sensor_fps_num_2->setObjectName(QString::fromUtf8("lineEdit_sensor_fps_num_2"));

        horizontalLayout_12->addWidget(lineEdit_sensor_fps_num_2);

        label_fps_den_2 = new QLabel(groupBox_3);
        label_fps_den_2->setObjectName(QString::fromUtf8("label_fps_den_2"));

        horizontalLayout_12->addWidget(label_fps_den_2);

        lineEdit_sensor_fps_den_2 = new QLineEdit(groupBox_3);
        lineEdit_sensor_fps_den_2->setObjectName(QString::fromUtf8("lineEdit_sensor_fps_den_2"));

        horizontalLayout_12->addWidget(lineEdit_sensor_fps_den_2);


        verticalLayout_6->addLayout(horizontalLayout_12);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setSpacing(6);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_14->addItem(horizontalSpacer_4);

        pushButton_sensor_fps_set_2 = new QPushButton(groupBox_3);
        pushButton_sensor_fps_set_2->setObjectName(QString::fromUtf8("pushButton_sensor_fps_set_2"));

        horizontalLayout_14->addWidget(pushButton_sensor_fps_set_2);


        verticalLayout_6->addLayout(horizontalLayout_14);


        verticalLayout_7->addWidget(groupBox_3);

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
        StringShow_label_9 = new QLabel(groupBox_4);
        StringShow_label_9->setObjectName(QString::fromUtf8("StringShow_label_9"));
        StringShow_label_9->setGeometry(QRect(20, 30, 51, 21));
        StringShow_lineEdit = new QLineEdit(groupBox_4);
        StringShow_lineEdit->setObjectName(QString::fromUtf8("StringShow_lineEdit"));
        StringShow_lineEdit->setGeometry(QRect(80, 30, 161, 20));
        StringShow_lineEdit->setMaxLength(54);
        TimeStampShow_checkBox = new QCheckBox(groupBox_4);
        TimeStampShow_checkBox->setObjectName(QString::fromUtf8("TimeStampShow_checkBox"));
        TimeStampShow_checkBox->setGeometry(QRect(180, 70, 121, 20));
        FPSShow_checkBox_2 = new QCheckBox(groupBox_4);
        FPSShow_checkBox_2->setObjectName(QString::fromUtf8("FPSShow_checkBox_2"));
        FPSShow_checkBox_2->setGeometry(QRect(180, 100, 121, 20));
        LogoShow_checkBox_3 = new QCheckBox(groupBox_4);
        LogoShow_checkBox_3->setObjectName(QString::fromUtf8("LogoShow_checkBox_3"));
        LogoShow_checkBox_3->setGeometry(QRect(180, 130, 121, 20));
        TimeStampShow_label_9 = new QLabel(groupBox_4);
        TimeStampShow_label_9->setObjectName(QString::fromUtf8("TimeStampShow_label_9"));
        TimeStampShow_label_9->setGeometry(QRect(20, 70, 141, 20));
        FPSShow_label_10 = new QLabel(groupBox_4);
        FPSShow_label_10->setObjectName(QString::fromUtf8("FPSShow_label_10"));
        FPSShow_label_10->setGeometry(QRect(20, 100, 141, 20));
        LogoShow_label_11 = new QLabel(groupBox_4);
        LogoShow_label_11->setObjectName(QString::fromUtf8("LogoShow_label_11"));
        LogoShow_label_11->setGeometry(QRect(20, 130, 131, 20));
        StringShow_pushButton = new QPushButton(groupBox_4);
        StringShow_pushButton->setObjectName(QString::fromUtf8("StringShow_pushButton"));
        StringShow_pushButton->setGeometry(QRect(253, 28, 61, 23));

        verticalLayout_2->addWidget(groupBox_4);

        tabWidget->addTab(tab, QString());

        gridLayout->addWidget(tabWidget, 2, 1, 1, 2);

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


        gridLayout->addLayout(horizontalLayout, 0, 1, 1, 2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        pushButton_changelog = new QPushButton(centralWidget);
        pushButton_changelog->setObjectName(QString::fromUtf8("pushButton_changelog"));

        horizontalLayout_4->addWidget(pushButton_changelog);


        gridLayout->addLayout(horizontalLayout_4, 3, 1, 1, 1);

        videoTabWidget = new QTabWidget(centralWidget);
        videoTabWidget->setObjectName(QString::fromUtf8("videoTabWidget"));
        QSizePolicy sizePolicy2(QSizePolicy::Ignored, QSizePolicy::Ignored);
        sizePolicy2.setHorizontalStretch(1);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(videoTabWidget->sizePolicy().hasHeightForWidth());
        videoTabWidget->setSizePolicy(sizePolicy2);
        videoTabWidget->setMinimumSize(QSize(0, 0));
        videoTabWidget->setMaximumSize(QSize(16777215, 16777215));
        videoTabWidget->setMouseTracking(false);
        videoTabWidget->setContextMenuPolicy(Qt::PreventContextMenu);
        videoTabWidget->setIconSize(QSize(10, 10));
        video_main = new VlcWidgetVideoCustom_t31();
        video_main->setObjectName(QString::fromUtf8("video_main"));
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(video_main->sizePolicy().hasHeightForWidth());
        video_main->setSizePolicy(sizePolicy3);
        videoTabWidget->addTab(video_main, QString());
        video_second = new VlcWidgetVideoCustom_t31();
        video_second->setObjectName(QString::fromUtf8("video_second"));
        sizePolicy3.setHeightForWidth(video_second->sizePolicy().hasHeightForWidth());
        video_second->setSizePolicy(sizePolicy3);
        videoTabWidget->addTab(video_second, QString());

        gridLayout->addWidget(videoTabWidget, 0, 0, 5, 1);

        verticalSpacer_7 = new QSpacerItem(20, 259, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer_7, 4, 2, 1, 1);

        MainWindow_t31->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(MainWindow_t31);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        QFont font1;
        font1.setPointSize(15);
        statusBar->setFont(font1);
        MainWindow_t31->setStatusBar(statusBar);

        retranslateUi(MainWindow_t31);

        tabWidget->setCurrentIndex(1);
        videoTabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow_t31);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow_t31)
    {
        MainWindow_t31->setWindowTitle(QApplication::translate("MainWindow_t31", "Carrier", nullptr));
        scanBtn->setText(QApplication::translate("MainWindow_t31", "Exit", nullptr));
        checkBox_onlyVideo->setText(QApplication::translate("MainWindow_t31", "Video Only", nullptr));
        connect->setText(QApplication::translate("MainWindow_t31", "Connect", nullptr));
        disconnect->setText(QApplication::translate("MainWindow_t31", "Disconnect", nullptr));
        groupBox->setTitle(QApplication::translate("MainWindow_t31", "Image Setting", nullptr));
        nightmode->setText(QApplication::translate("MainWindow_t31", "Night Mode", nullptr));
        checkBox_mirror->setText(QApplication::translate("MainWindow_t31", "Mirror", nullptr));
        checkBox_filp->setText(QApplication::translate("MainWindow_t31", "Filp", nullptr));
        checkBox_ircut->setText(QApplication::translate("MainWindow_t31", "IRCUT", nullptr));
        groupBox_3->setTitle(QApplication::translate("MainWindow_t31", "Sensor FPS", nullptr));
        label_fps_num_2->setText(QApplication::translate("MainWindow_t31", "FPS_Num", nullptr));
        label_fps_den_2->setText(QApplication::translate("MainWindow_t31", "FPS_Den", nullptr));
        pushButton_sensor_fps_set_2->setText(QApplication::translate("MainWindow_t31", "confirm", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(isp), QApplication::translate("MainWindow_t31", "ISP", nullptr));
        groupBox_RecordVideo->setTitle(QApplication::translate("MainWindow_t31", "Record Video", nullptr));
        label_videoPath->setText(QApplication::translate("MainWindow_t31", "Path:", nullptr));
        pushButton_videoChoose->setText(QApplication::translate("MainWindow_t31", "Choose", nullptr));
        pushButton_videoStart->setText(QApplication::translate("MainWindow_t31", "Start", nullptr));
        pushButton_videoStop->setText(QApplication::translate("MainWindow_t31", "Stop", nullptr));
        label_record->setText(QApplication::translate("MainWindow_t31", "Record time:", nullptr));
        pushButton_morecontrol->setText(QApplication::translate("MainWindow_t31", "more control", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(encoder), QApplication::translate("MainWindow_t31", "Encoder", nullptr));
        groupBox_4->setTitle(QApplication::translate("MainWindow_t31", "OSDShow", nullptr));
        StringShow_label_9->setText(QApplication::translate("MainWindow_t31", "String", nullptr));
        TimeStampShow_checkBox->setText(QApplication::translate("MainWindow_t31", "Enable", nullptr));
        FPSShow_checkBox_2->setText(QApplication::translate("MainWindow_t31", "Enable", nullptr));
        LogoShow_checkBox_3->setText(QApplication::translate("MainWindow_t31", "Enable", nullptr));
        TimeStampShow_label_9->setText(QApplication::translate("MainWindow_t31", "TimeStampShow", nullptr));
        FPSShow_label_10->setText(QApplication::translate("MainWindow_t31", "FPSShow", nullptr));
        LogoShow_label_11->setText(QApplication::translate("MainWindow_t31", "LogoShow", nullptr));
        StringShow_pushButton->setText(QApplication::translate("MainWindow_t31", "Write", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QApplication::translate("MainWindow_t31", "OSD", nullptr));
        iplabel->setText(QApplication::translate("MainWindow_t31", "Ip Addr", nullptr));
        isvpTypeInput->setItemText(0, QApplication::translate("MainWindow_t31", "T31", nullptr));

        scanbtn->setText(QApplication::translate("MainWindow_t31", "Scan", nullptr));
        pushButton_changelog->setText(QApplication::translate("MainWindow_t31", "changelog", nullptr));
        videoTabWidget->setTabText(videoTabWidget->indexOf(video_main), QApplication::translate("MainWindow_t31", "Main", nullptr));
        videoTabWidget->setTabText(videoTabWidget->indexOf(video_second), QApplication::translate("MainWindow_t31", "Second", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow_t31: public Ui_MainWindow_t31 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_T31_H
