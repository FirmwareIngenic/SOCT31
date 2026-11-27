/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.12.12
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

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
#include <vlcwidgetvideocustom.h>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *scanBtn;
    QWidget *centralWidget;
    QHBoxLayout *horizontalLayout_6;
    QTabWidget *videoTabWidget;
    VlcWidgetVideoCustom *video_main;
    VlcWidgetVideoCustom *video_second;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *iplabel;
    QComboBox *ipinput;
    QComboBox *isvpTypeInput;
    QPushButton *scanbtn;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBox_onlyVideo;
    QPushButton *connect;
    QPushButton *disconnect;
    QTabWidget *tabWidget;
    QWidget *isp;
    QVBoxLayout *verticalLayout_7;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_4;
    QCheckBox *wdr;
    QCheckBox *denoise3d;
    QCheckBox *iridix;
    QCheckBox *nightmode;
    QCheckBox *checkBox_mirror;
    QCheckBox *checkBox_filp;
    QCheckBox *checkBox_ircut;
    QGroupBox *groupBox_3;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_16;
    QLabel *label_3;
    QComboBox *ComboBox_capformat;
    QHBoxLayout *horizontalLayout_9;
    QLabel *capPathLabel_2;
    QLineEdit *lineEdit_picturePath;
    QPushButton *pushButton_chooseRAWpath;
    QPushButton *pushButton_capRAW;
    QPushButton *pushButton_isp_more_control;
    QSpacerItem *verticalSpacer;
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
    QGroupBox *groupBox_playback;
    QVBoxLayout *verticalLayout_16;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_videoPath_2;
    QLineEdit *lineEdit_playback;
    QPushButton *pushButton_playbackChoose;
    QHBoxLayout *horizontalLayout_14;
    QPushButton *pushButton_playbackstart;
    QPushButton *pushButton_playbackstop;
    QPushButton *pushButton_morecontrol;
    QSpacerItem *verticalSpacer_2;
    QWidget *ivs;
    QVBoxLayout *verticalLayout_9;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label;
    QComboBox *ivsFuncComboBox;
    QGroupBox *lineGroupBox;
    QVBoxLayout *verticalLayout_5;
    QCheckBox *lineDetEnableCheckBox;
    QGridLayout *gridLayout_2;
    QLineEdit *line1DetStart;
    QLineEdit *line1DetEnd;
    QPushButton *line1DetDrawLine;
    QGroupBox *groupBox_perm;
    QVBoxLayout *verticalLayout_12;
    QCheckBox *checkBox_perm;
    QGridLayout *gridLayout_3;
    QLineEdit *lineEdit_perm_2;
    QLineEdit *lineEdit_perm_1;
    QLineEdit *lineEdit_perm_3;
    QLineEdit *lineEdit_perm_4;
    QPushButton *pushButton_perm;
    QGroupBox *humanGroupBox;
    QVBoxLayout *verticalLayout_11;
    QCheckBox *humanoidDetEnableCheckBox;
    QGroupBox *motionGroupBox;
    QVBoxLayout *verticalLayout_10;
    QCheckBox *motionDetEnableCheckBox;
    QHBoxLayout *horizontalLayout_20;
    QLabel *label_6;
    QComboBox *ComboBox_move;
    QGroupBox *RoiGroupBox;
    QVBoxLayout *verticalLayout_13;
    QCheckBox *RoiDetEnableCheckBox;
    QGroupBox *faceGroupBox;
    QVBoxLayout *verticalLayout_14;
    QCheckBox *faceDetEnableCheckBox;
    QGroupBox *groupBox_mixhumanoid;
    QVBoxLayout *verticalLayout_19;
    QCheckBox *mixhumanoidDetEnableCheckBox;
    QGroupBox *groupBox_platenum;
    QVBoxLayout *verticalLayout_20;
    QCheckBox *checkBox_platecnt;
    QSpacerItem *verticalSpacer_3;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout_17;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_18;
    QCheckBox *checkBox_ptz;
    QHBoxLayout *horizontalLayout_18;
    QLabel *label_5;
    QComboBox *ComboBox_ptz_speed;
    QHBoxLayout *horizontalLayout_17;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton_ptz_up;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *pushButton_ptz_left;
    QPushButton *pushButton_ptz_right;
    QHBoxLayout *horizontalLayout_19;
    QSpacerItem *horizontalSpacer_7;
    QPushButton *pushButton_ptz_down;
    QSpacerItem *horizontalSpacer_8;
    QSpacerItem *verticalSpacer_6;
    QWidget *audio;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_2;
    QCheckBox *checkBox_bidirectionalTalk;
    QHBoxLayout *horizontalLayout_15;
    QLabel *label_speechRecognition;
    QCheckBox *checkBox_speechRecognition;
    QSpacerItem *verticalSpacer_4;
    QWidget *tab;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_4;
    QComboBox *comboBox_language;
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
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_changelog;
    QSpacerItem *verticalSpacer_7;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->setWindowModality(Qt::NonModal);
        MainWindow->setEnabled(true);
        MainWindow->resize(1101, 694);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        MainWindow->setMinimumSize(QSize(0, 0));
        QFont font;
        font.setPointSize(12);
        MainWindow->setFont(font);
        MainWindow->setIconSize(QSize(14, 14));
        scanBtn = new QAction(MainWindow);
        scanBtn->setObjectName(QString::fromUtf8("scanBtn"));
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        horizontalLayout_6 = new QHBoxLayout(centralWidget);
        horizontalLayout_6->setSpacing(6);
        horizontalLayout_6->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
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
        video_main = new VlcWidgetVideoCustom();
        video_main->setObjectName(QString::fromUtf8("video_main"));
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(video_main->sizePolicy().hasHeightForWidth());
        video_main->setSizePolicy(sizePolicy2);
        videoTabWidget->addTab(video_main, QString());
        video_second = new VlcWidgetVideoCustom();
        video_second->setObjectName(QString::fromUtf8("video_second"));
        sizePolicy2.setHeightForWidth(video_second->sizePolicy().hasHeightForWidth());
        video_second->setSizePolicy(sizePolicy2);
        videoTabWidget->addTab(video_second, QString());

        horizontalLayout_6->addWidget(videoTabWidget);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setSizeConstraint(QLayout::SetFixedSize);
        verticalLayout->setContentsMargins(-1, -1, -1, 0);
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
        isvpTypeInput->setObjectName(QString::fromUtf8("isvpTypeInput"));
        isvpTypeInput->setMinimumSize(QSize(20, 22));

        horizontalLayout->addWidget(isvpTypeInput);

        scanbtn = new QPushButton(centralWidget);
        scanbtn->setObjectName(QString::fromUtf8("scanbtn"));
        scanbtn->setMaximumSize(QSize(50, 16777215));
        scanbtn->setIconSize(QSize(5, 5));

        horizontalLayout->addWidget(scanbtn);


        verticalLayout->addLayout(horizontalLayout);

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


        verticalLayout->addLayout(horizontalLayout_3);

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
        verticalLayout_7 = new QVBoxLayout(isp);
        verticalLayout_7->setSpacing(6);
        verticalLayout_7->setContentsMargins(11, 11, 11, 11);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        groupBox = new QGroupBox(isp);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout_4 = new QVBoxLayout(groupBox);
        verticalLayout_4->setSpacing(6);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        wdr = new QCheckBox(groupBox);
        wdr->setObjectName(QString::fromUtf8("wdr"));

        verticalLayout_4->addWidget(wdr);

        denoise3d = new QCheckBox(groupBox);
        denoise3d->setObjectName(QString::fromUtf8("denoise3d"));

        verticalLayout_4->addWidget(denoise3d);

        iridix = new QCheckBox(groupBox);
        iridix->setObjectName(QString::fromUtf8("iridix"));

        verticalLayout_4->addWidget(iridix);

        nightmode = new QCheckBox(groupBox);
        nightmode->setObjectName(QString::fromUtf8("nightmode"));

        verticalLayout_4->addWidget(nightmode);

        checkBox_mirror = new QCheckBox(groupBox);
        checkBox_mirror->setObjectName(QString::fromUtf8("checkBox_mirror"));

        verticalLayout_4->addWidget(checkBox_mirror);

        checkBox_filp = new QCheckBox(groupBox);
        checkBox_filp->setObjectName(QString::fromUtf8("checkBox_filp"));

        verticalLayout_4->addWidget(checkBox_filp);

        checkBox_ircut = new QCheckBox(groupBox);
        checkBox_ircut->setObjectName(QString::fromUtf8("checkBox_ircut"));

        verticalLayout_4->addWidget(checkBox_ircut);


        verticalLayout_7->addWidget(groupBox);

        groupBox_3 = new QGroupBox(isp);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        verticalLayout_6 = new QVBoxLayout(groupBox_3);
        verticalLayout_6->setSpacing(6);
        verticalLayout_6->setContentsMargins(11, 11, 11, 11);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setSpacing(6);
        horizontalLayout_16->setObjectName(QString::fromUtf8("horizontalLayout_16"));
        label_3 = new QLabel(groupBox_3);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout_16->addWidget(label_3);

        ComboBox_capformat = new QComboBox(groupBox_3);
        ComboBox_capformat->addItem(QString());
        ComboBox_capformat->addItem(QString());
        ComboBox_capformat->addItem(QString());
        ComboBox_capformat->addItem(QString());
        ComboBox_capformat->addItem(QString());
        ComboBox_capformat->addItem(QString());
        ComboBox_capformat->setObjectName(QString::fromUtf8("ComboBox_capformat"));

        horizontalLayout_16->addWidget(ComboBox_capformat);


        verticalLayout_6->addLayout(horizontalLayout_16);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setSpacing(6);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        capPathLabel_2 = new QLabel(groupBox_3);
        capPathLabel_2->setObjectName(QString::fromUtf8("capPathLabel_2"));

        horizontalLayout_9->addWidget(capPathLabel_2);

        lineEdit_picturePath = new QLineEdit(groupBox_3);
        lineEdit_picturePath->setObjectName(QString::fromUtf8("lineEdit_picturePath"));

        horizontalLayout_9->addWidget(lineEdit_picturePath);

        pushButton_chooseRAWpath = new QPushButton(groupBox_3);
        pushButton_chooseRAWpath->setObjectName(QString::fromUtf8("pushButton_chooseRAWpath"));
        pushButton_chooseRAWpath->setAutoDefault(false);
        pushButton_chooseRAWpath->setFlat(false);

        horizontalLayout_9->addWidget(pushButton_chooseRAWpath);


        verticalLayout_6->addLayout(horizontalLayout_9);

        pushButton_capRAW = new QPushButton(groupBox_3);
        pushButton_capRAW->setObjectName(QString::fromUtf8("pushButton_capRAW"));

        verticalLayout_6->addWidget(pushButton_capRAW);


        verticalLayout_7->addWidget(groupBox_3);

        pushButton_isp_more_control = new QPushButton(isp);
        pushButton_isp_more_control->setObjectName(QString::fromUtf8("pushButton_isp_more_control"));

        verticalLayout_7->addWidget(pushButton_isp_more_control);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_7->addItem(verticalSpacer);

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

        groupBox_playback = new QGroupBox(encoder);
        groupBox_playback->setObjectName(QString::fromUtf8("groupBox_playback"));
        groupBox_playback->setFlat(false);
        groupBox_playback->setCheckable(false);
        verticalLayout_16 = new QVBoxLayout(groupBox_playback);
        verticalLayout_16->setSpacing(6);
        verticalLayout_16->setContentsMargins(11, 11, 11, 11);
        verticalLayout_16->setObjectName(QString::fromUtf8("verticalLayout_16"));
        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setSpacing(6);
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        label_videoPath_2 = new QLabel(groupBox_playback);
        label_videoPath_2->setObjectName(QString::fromUtf8("label_videoPath_2"));

        horizontalLayout_12->addWidget(label_videoPath_2);

        lineEdit_playback = new QLineEdit(groupBox_playback);
        lineEdit_playback->setObjectName(QString::fromUtf8("lineEdit_playback"));
        lineEdit_playback->setCursor(QCursor(Qt::ArrowCursor));

        horizontalLayout_12->addWidget(lineEdit_playback);

        pushButton_playbackChoose = new QPushButton(groupBox_playback);
        pushButton_playbackChoose->setObjectName(QString::fromUtf8("pushButton_playbackChoose"));
        pushButton_playbackChoose->setCursor(QCursor(Qt::ArrowCursor));
        pushButton_playbackChoose->setMouseTracking(true);

        horizontalLayout_12->addWidget(pushButton_playbackChoose);


        verticalLayout_16->addLayout(horizontalLayout_12);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setSpacing(6);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        pushButton_playbackstart = new QPushButton(groupBox_playback);
        pushButton_playbackstart->setObjectName(QString::fromUtf8("pushButton_playbackstart"));
        pushButton_playbackstart->setCursor(QCursor(Qt::ArrowCursor));
        pushButton_playbackstart->setMouseTracking(true);
        pushButton_playbackstart->setLayoutDirection(Qt::LeftToRight);

        horizontalLayout_14->addWidget(pushButton_playbackstart);

        pushButton_playbackstop = new QPushButton(groupBox_playback);
        pushButton_playbackstop->setObjectName(QString::fromUtf8("pushButton_playbackstop"));
        pushButton_playbackstop->setCursor(QCursor(Qt::ArrowCursor));
        pushButton_playbackstop->setMouseTracking(true);

        horizontalLayout_14->addWidget(pushButton_playbackstop);


        verticalLayout_16->addLayout(horizontalLayout_14);


        verticalLayout_8->addWidget(groupBox_playback);

        pushButton_morecontrol = new QPushButton(encoder);
        pushButton_morecontrol->setObjectName(QString::fromUtf8("pushButton_morecontrol"));

        verticalLayout_8->addWidget(pushButton_morecontrol);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_8->addItem(verticalSpacer_2);

        tabWidget->addTab(encoder, QString());
        ivs = new QWidget();
        ivs->setObjectName(QString::fromUtf8("ivs"));
        verticalLayout_9 = new QVBoxLayout(ivs);
        verticalLayout_9->setSpacing(6);
        verticalLayout_9->setContentsMargins(11, 11, 11, 11);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(6);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label = new QLabel(ivs);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_7->addWidget(label);

        ivsFuncComboBox = new QComboBox(ivs);
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->addItem(QString());
        ivsFuncComboBox->setObjectName(QString::fromUtf8("ivsFuncComboBox"));

        horizontalLayout_7->addWidget(ivsFuncComboBox);


        verticalLayout_9->addLayout(horizontalLayout_7);

        lineGroupBox = new QGroupBox(ivs);
        lineGroupBox->setObjectName(QString::fromUtf8("lineGroupBox"));
        verticalLayout_5 = new QVBoxLayout(lineGroupBox);
        verticalLayout_5->setSpacing(6);
        verticalLayout_5->setContentsMargins(11, 11, 11, 11);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        lineDetEnableCheckBox = new QCheckBox(lineGroupBox);
        lineDetEnableCheckBox->setObjectName(QString::fromUtf8("lineDetEnableCheckBox"));

        verticalLayout_5->addWidget(lineDetEnableCheckBox);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setSpacing(6);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        line1DetStart = new QLineEdit(lineGroupBox);
        line1DetStart->setObjectName(QString::fromUtf8("line1DetStart"));
        QSizePolicy sizePolicy4(QSizePolicy::Ignored, QSizePolicy::Fixed);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(line1DetStart->sizePolicy().hasHeightForWidth());
        line1DetStart->setSizePolicy(sizePolicy4);

        gridLayout_2->addWidget(line1DetStart, 1, 1, 1, 1);

        line1DetEnd = new QLineEdit(lineGroupBox);
        line1DetEnd->setObjectName(QString::fromUtf8("line1DetEnd"));
        sizePolicy4.setHeightForWidth(line1DetEnd->sizePolicy().hasHeightForWidth());
        line1DetEnd->setSizePolicy(sizePolicy4);

        gridLayout_2->addWidget(line1DetEnd, 1, 2, 1, 1);


        verticalLayout_5->addLayout(gridLayout_2);

        line1DetDrawLine = new QPushButton(lineGroupBox);
        line1DetDrawLine->setObjectName(QString::fromUtf8("line1DetDrawLine"));

        verticalLayout_5->addWidget(line1DetDrawLine);


        verticalLayout_9->addWidget(lineGroupBox);

        groupBox_perm = new QGroupBox(ivs);
        groupBox_perm->setObjectName(QString::fromUtf8("groupBox_perm"));
        verticalLayout_12 = new QVBoxLayout(groupBox_perm);
        verticalLayout_12->setSpacing(6);
        verticalLayout_12->setContentsMargins(11, 11, 11, 11);
        verticalLayout_12->setObjectName(QString::fromUtf8("verticalLayout_12"));
        checkBox_perm = new QCheckBox(groupBox_perm);
        checkBox_perm->setObjectName(QString::fromUtf8("checkBox_perm"));

        verticalLayout_12->addWidget(checkBox_perm);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setSpacing(6);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        lineEdit_perm_2 = new QLineEdit(groupBox_perm);
        lineEdit_perm_2->setObjectName(QString::fromUtf8("lineEdit_perm_2"));
        sizePolicy4.setHeightForWidth(lineEdit_perm_2->sizePolicy().hasHeightForWidth());
        lineEdit_perm_2->setSizePolicy(sizePolicy4);

        gridLayout_3->addWidget(lineEdit_perm_2, 1, 1, 1, 1);

        lineEdit_perm_1 = new QLineEdit(groupBox_perm);
        lineEdit_perm_1->setObjectName(QString::fromUtf8("lineEdit_perm_1"));
        sizePolicy4.setHeightForWidth(lineEdit_perm_1->sizePolicy().hasHeightForWidth());
        lineEdit_perm_1->setSizePolicy(sizePolicy4);

        gridLayout_3->addWidget(lineEdit_perm_1, 1, 0, 1, 1);

        lineEdit_perm_3 = new QLineEdit(groupBox_perm);
        lineEdit_perm_3->setObjectName(QString::fromUtf8("lineEdit_perm_3"));
        sizePolicy4.setHeightForWidth(lineEdit_perm_3->sizePolicy().hasHeightForWidth());
        lineEdit_perm_3->setSizePolicy(sizePolicy4);

        gridLayout_3->addWidget(lineEdit_perm_3, 1, 2, 1, 1);

        lineEdit_perm_4 = new QLineEdit(groupBox_perm);
        lineEdit_perm_4->setObjectName(QString::fromUtf8("lineEdit_perm_4"));
        sizePolicy4.setHeightForWidth(lineEdit_perm_4->sizePolicy().hasHeightForWidth());
        lineEdit_perm_4->setSizePolicy(sizePolicy4);

        gridLayout_3->addWidget(lineEdit_perm_4, 1, 3, 1, 1);


        verticalLayout_12->addLayout(gridLayout_3);

        pushButton_perm = new QPushButton(groupBox_perm);
        pushButton_perm->setObjectName(QString::fromUtf8("pushButton_perm"));

        verticalLayout_12->addWidget(pushButton_perm);


        verticalLayout_9->addWidget(groupBox_perm);

        humanGroupBox = new QGroupBox(ivs);
        humanGroupBox->setObjectName(QString::fromUtf8("humanGroupBox"));
        verticalLayout_11 = new QVBoxLayout(humanGroupBox);
        verticalLayout_11->setSpacing(6);
        verticalLayout_11->setContentsMargins(11, 11, 11, 11);
        verticalLayout_11->setObjectName(QString::fromUtf8("verticalLayout_11"));
        humanoidDetEnableCheckBox = new QCheckBox(humanGroupBox);
        humanoidDetEnableCheckBox->setObjectName(QString::fromUtf8("humanoidDetEnableCheckBox"));

        verticalLayout_11->addWidget(humanoidDetEnableCheckBox);


        verticalLayout_9->addWidget(humanGroupBox);

        motionGroupBox = new QGroupBox(ivs);
        motionGroupBox->setObjectName(QString::fromUtf8("motionGroupBox"));
        verticalLayout_10 = new QVBoxLayout(motionGroupBox);
        verticalLayout_10->setSpacing(6);
        verticalLayout_10->setContentsMargins(11, 11, 11, 11);
        verticalLayout_10->setObjectName(QString::fromUtf8("verticalLayout_10"));
        motionDetEnableCheckBox = new QCheckBox(motionGroupBox);
        motionDetEnableCheckBox->setObjectName(QString::fromUtf8("motionDetEnableCheckBox"));

        verticalLayout_10->addWidget(motionDetEnableCheckBox);

        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setSpacing(6);
        horizontalLayout_20->setObjectName(QString::fromUtf8("horizontalLayout_20"));
        label_6 = new QLabel(motionGroupBox);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_20->addWidget(label_6);

        ComboBox_move = new QComboBox(motionGroupBox);
        ComboBox_move->addItem(QString());
        ComboBox_move->addItem(QString());
        ComboBox_move->addItem(QString());
        ComboBox_move->addItem(QString());
        ComboBox_move->addItem(QString());
        ComboBox_move->addItem(QString());
        ComboBox_move->setObjectName(QString::fromUtf8("ComboBox_move"));

        horizontalLayout_20->addWidget(ComboBox_move);


        verticalLayout_10->addLayout(horizontalLayout_20);


        verticalLayout_9->addWidget(motionGroupBox);

        RoiGroupBox = new QGroupBox(ivs);
        RoiGroupBox->setObjectName(QString::fromUtf8("RoiGroupBox"));
        verticalLayout_13 = new QVBoxLayout(RoiGroupBox);
        verticalLayout_13->setSpacing(6);
        verticalLayout_13->setContentsMargins(11, 11, 11, 11);
        verticalLayout_13->setObjectName(QString::fromUtf8("verticalLayout_13"));
        RoiDetEnableCheckBox = new QCheckBox(RoiGroupBox);
        RoiDetEnableCheckBox->setObjectName(QString::fromUtf8("RoiDetEnableCheckBox"));

        verticalLayout_13->addWidget(RoiDetEnableCheckBox);


        verticalLayout_9->addWidget(RoiGroupBox);

        faceGroupBox = new QGroupBox(ivs);
        faceGroupBox->setObjectName(QString::fromUtf8("faceGroupBox"));
        verticalLayout_14 = new QVBoxLayout(faceGroupBox);
        verticalLayout_14->setSpacing(6);
        verticalLayout_14->setContentsMargins(11, 11, 11, 11);
        verticalLayout_14->setObjectName(QString::fromUtf8("verticalLayout_14"));
        faceDetEnableCheckBox = new QCheckBox(faceGroupBox);
        faceDetEnableCheckBox->setObjectName(QString::fromUtf8("faceDetEnableCheckBox"));

        verticalLayout_14->addWidget(faceDetEnableCheckBox);


        verticalLayout_9->addWidget(faceGroupBox);

        groupBox_mixhumanoid = new QGroupBox(ivs);
        groupBox_mixhumanoid->setObjectName(QString::fromUtf8("groupBox_mixhumanoid"));
        verticalLayout_19 = new QVBoxLayout(groupBox_mixhumanoid);
        verticalLayout_19->setSpacing(6);
        verticalLayout_19->setContentsMargins(11, 11, 11, 11);
        verticalLayout_19->setObjectName(QString::fromUtf8("verticalLayout_19"));
        mixhumanoidDetEnableCheckBox = new QCheckBox(groupBox_mixhumanoid);
        mixhumanoidDetEnableCheckBox->setObjectName(QString::fromUtf8("mixhumanoidDetEnableCheckBox"));

        verticalLayout_19->addWidget(mixhumanoidDetEnableCheckBox);


        verticalLayout_9->addWidget(groupBox_mixhumanoid);

        groupBox_platenum = new QGroupBox(ivs);
        groupBox_platenum->setObjectName(QString::fromUtf8("groupBox_platenum"));
        verticalLayout_20 = new QVBoxLayout(groupBox_platenum);
        verticalLayout_20->setSpacing(6);
        verticalLayout_20->setContentsMargins(11, 11, 11, 11);
        verticalLayout_20->setObjectName(QString::fromUtf8("verticalLayout_20"));
        checkBox_platecnt = new QCheckBox(groupBox_platenum);
        checkBox_platecnt->setObjectName(QString::fromUtf8("checkBox_platecnt"));

        verticalLayout_20->addWidget(checkBox_platecnt);


        verticalLayout_9->addWidget(groupBox_platenum);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_9->addItem(verticalSpacer_3);

        tabWidget->addTab(ivs, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        verticalLayout_17 = new QVBoxLayout(tab_2);
        verticalLayout_17->setSpacing(6);
        verticalLayout_17->setContentsMargins(11, 11, 11, 11);
        verticalLayout_17->setObjectName(QString::fromUtf8("verticalLayout_17"));
        groupBox_2 = new QGroupBox(tab_2);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        verticalLayout_18 = new QVBoxLayout(groupBox_2);
        verticalLayout_18->setSpacing(6);
        verticalLayout_18->setContentsMargins(11, 11, 11, 11);
        verticalLayout_18->setObjectName(QString::fromUtf8("verticalLayout_18"));
        checkBox_ptz = new QCheckBox(groupBox_2);
        checkBox_ptz->setObjectName(QString::fromUtf8("checkBox_ptz"));

        verticalLayout_18->addWidget(checkBox_ptz);

        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setSpacing(6);
        horizontalLayout_18->setObjectName(QString::fromUtf8("horizontalLayout_18"));
        label_5 = new QLabel(groupBox_2);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_18->addWidget(label_5);

        ComboBox_ptz_speed = new QComboBox(groupBox_2);
        ComboBox_ptz_speed->addItem(QString());
        ComboBox_ptz_speed->addItem(QString());
        ComboBox_ptz_speed->addItem(QString());
        ComboBox_ptz_speed->setObjectName(QString::fromUtf8("ComboBox_ptz_speed"));

        horizontalLayout_18->addWidget(ComboBox_ptz_speed);


        verticalLayout_18->addLayout(horizontalLayout_18);

        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setSpacing(6);
        horizontalLayout_17->setObjectName(QString::fromUtf8("horizontalLayout_17"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_17->addItem(horizontalSpacer_2);

        pushButton_ptz_up = new QPushButton(groupBox_2);
        pushButton_ptz_up->setObjectName(QString::fromUtf8("pushButton_ptz_up"));

        horizontalLayout_17->addWidget(pushButton_ptz_up);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_17->addItem(horizontalSpacer_3);


        verticalLayout_18->addLayout(horizontalLayout_17);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(6);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        pushButton_ptz_left = new QPushButton(groupBox_2);
        pushButton_ptz_left->setObjectName(QString::fromUtf8("pushButton_ptz_left"));

        horizontalLayout_5->addWidget(pushButton_ptz_left);

        pushButton_ptz_right = new QPushButton(groupBox_2);
        pushButton_ptz_right->setObjectName(QString::fromUtf8("pushButton_ptz_right"));

        horizontalLayout_5->addWidget(pushButton_ptz_right);


        verticalLayout_18->addLayout(horizontalLayout_5);

        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setSpacing(6);
        horizontalLayout_19->setObjectName(QString::fromUtf8("horizontalLayout_19"));
        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_7);

        pushButton_ptz_down = new QPushButton(groupBox_2);
        pushButton_ptz_down->setObjectName(QString::fromUtf8("pushButton_ptz_down"));
        pushButton_ptz_down->setCheckable(false);
        pushButton_ptz_down->setChecked(false);

        horizontalLayout_19->addWidget(pushButton_ptz_down);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_8);


        verticalLayout_18->addLayout(horizontalLayout_19);


        verticalLayout_17->addWidget(groupBox_2);

        verticalSpacer_6 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_17->addItem(verticalSpacer_6);

        tabWidget->addTab(tab_2, QString());
        audio = new QWidget();
        audio->setObjectName(QString::fromUtf8("audio"));
        verticalLayout_3 = new QVBoxLayout(audio);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(6);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_2 = new QLabel(audio);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_8->addWidget(label_2);

        checkBox_bidirectionalTalk = new QCheckBox(audio);
        checkBox_bidirectionalTalk->setObjectName(QString::fromUtf8("checkBox_bidirectionalTalk"));
        checkBox_bidirectionalTalk->setAcceptDrops(true);

        horizontalLayout_8->addWidget(checkBox_bidirectionalTalk);


        verticalLayout_3->addLayout(horizontalLayout_8);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setSpacing(6);
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        label_speechRecognition = new QLabel(audio);
        label_speechRecognition->setObjectName(QString::fromUtf8("label_speechRecognition"));

        horizontalLayout_15->addWidget(label_speechRecognition);

        checkBox_speechRecognition = new QCheckBox(audio);
        checkBox_speechRecognition->setObjectName(QString::fromUtf8("checkBox_speechRecognition"));

        horizontalLayout_15->addWidget(checkBox_speechRecognition);


        verticalLayout_3->addLayout(horizontalLayout_15);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_4);

        tabWidget->addTab(audio, QString());
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_2 = new QVBoxLayout(tab);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_4 = new QLabel(tab);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        horizontalLayout_2->addWidget(label_4);

        comboBox_language = new QComboBox(tab);
        comboBox_language->addItem(QString());
        comboBox_language->addItem(QString());
        comboBox_language->setObjectName(QString::fromUtf8("comboBox_language"));

        horizontalLayout_2->addWidget(comboBox_language);


        verticalLayout_2->addLayout(horizontalLayout_2);

        groupBox_4 = new QGroupBox(tab);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        StringShow_label_9 = new QLabel(groupBox_4);
        StringShow_label_9->setObjectName(QString::fromUtf8("StringShow_label_9"));
        StringShow_label_9->setGeometry(QRect(20, 30, 51, 21));
        StringShow_lineEdit = new QLineEdit(groupBox_4);
        StringShow_lineEdit->setObjectName(QString::fromUtf8("StringShow_lineEdit"));
        StringShow_lineEdit->setGeometry(QRect(80, 30, 161, 20));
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

        verticalLayout->addWidget(tabWidget);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        pushButton_changelog = new QPushButton(centralWidget);
        pushButton_changelog->setObjectName(QString::fromUtf8("pushButton_changelog"));

        horizontalLayout_4->addWidget(pushButton_changelog);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalSpacer_7 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_7);


        horizontalLayout_6->addLayout(verticalLayout);

        MainWindow->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        QFont font1;
        font1.setPointSize(15);
        statusBar->setFont(font1);
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);

        videoTabWidget->setCurrentIndex(0);
        tabWidget->setCurrentIndex(0);
        pushButton_chooseRAWpath->setDefault(false);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "Carrier", nullptr));
        scanBtn->setText(QApplication::translate("MainWindow", "Exit", nullptr));
        videoTabWidget->setTabText(videoTabWidget->indexOf(video_main), QApplication::translate("MainWindow", "Main", nullptr));
        videoTabWidget->setTabText(videoTabWidget->indexOf(video_second), QApplication::translate("MainWindow", "Second", nullptr));
        iplabel->setText(QApplication::translate("MainWindow", "Ip Addr", nullptr));
        scanbtn->setText(QApplication::translate("MainWindow", "Scan", nullptr));
        checkBox_onlyVideo->setText(QApplication::translate("MainWindow", "Video Only", nullptr));
        connect->setText(QApplication::translate("MainWindow", "Connect", nullptr));
        disconnect->setText(QApplication::translate("MainWindow", "Disconnect", nullptr));
        groupBox->setTitle(QApplication::translate("MainWindow", "Image Enhancement", nullptr));
        wdr->setText(QApplication::translate("MainWindow", "WDR", nullptr));
        denoise3d->setText(QApplication::translate("MainWindow", "3D Denoise", nullptr));
        iridix->setText(QApplication::translate("MainWindow", "Dynamic Range Compression", nullptr));
        nightmode->setText(QApplication::translate("MainWindow", "Night Mode", nullptr));
        checkBox_mirror->setText(QApplication::translate("MainWindow", "Mirror", nullptr));
        checkBox_filp->setText(QApplication::translate("MainWindow", "Filp", nullptr));
        checkBox_ircut->setText(QApplication::translate("MainWindow", "IRCUT", nullptr));
        groupBox_3->setTitle(QApplication::translate("MainWindow", "Capture Image", nullptr));
        label_3->setText(QApplication::translate("MainWindow", "format:", nullptr));
        ComboBox_capformat->setItemText(0, QApplication::translate("MainWindow", "RAW", nullptr));
        ComboBox_capformat->setItemText(1, QApplication::translate("MainWindow", "YUYV422", nullptr));
        ComboBox_capformat->setItemText(2, QApplication::translate("MainWindow", "UYVY422", nullptr));
        ComboBox_capformat->setItemText(3, QApplication::translate("MainWindow", "RGB565", nullptr));
        ComboBox_capformat->setItemText(4, QApplication::translate("MainWindow", "NV12", nullptr));
        ComboBox_capformat->setItemText(5, QApplication::translate("MainWindow", "JPEG", nullptr));

        capPathLabel_2->setText(QApplication::translate("MainWindow", "Path:", nullptr));
        pushButton_chooseRAWpath->setText(QApplication::translate("MainWindow", "Choose", nullptr));
        pushButton_capRAW->setText(QApplication::translate("MainWindow", "Capture", nullptr));
        pushButton_isp_more_control->setText(QApplication::translate("MainWindow", "more control", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(isp), QApplication::translate("MainWindow", "ISP Control", nullptr));
        groupBox_RecordVideo->setTitle(QApplication::translate("MainWindow", "Record Video", nullptr));
        label_videoPath->setText(QApplication::translate("MainWindow", "Path:", nullptr));
        pushButton_videoChoose->setText(QApplication::translate("MainWindow", "Choose", nullptr));
        pushButton_videoStart->setText(QApplication::translate("MainWindow", "Start", nullptr));
        pushButton_videoStop->setText(QApplication::translate("MainWindow", "Stop", nullptr));
        label_record->setText(QApplication::translate("MainWindow", "Record time:", nullptr));
        groupBox_playback->setTitle(QApplication::translate("MainWindow", "Video Summary", nullptr));
        label_videoPath_2->setText(QApplication::translate("MainWindow", "Path:", nullptr));
        pushButton_playbackChoose->setText(QApplication::translate("MainWindow", "Choose", nullptr));
        pushButton_playbackstart->setText(QApplication::translate("MainWindow", "Start", nullptr));
        pushButton_playbackstop->setText(QApplication::translate("MainWindow", "Stop", nullptr));
        pushButton_morecontrol->setText(QApplication::translate("MainWindow", "more control", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(encoder), QApplication::translate("MainWindow", "Encoder", nullptr));
        label->setText(QApplication::translate("MainWindow", "Function:", nullptr));
        ivsFuncComboBox->setItemText(0, QApplication::translate("MainWindow", "choose...", nullptr));
        ivsFuncComboBox->setItemText(1, QApplication::translate("MainWindow", "Line Detection", nullptr));
        ivsFuncComboBox->setItemText(2, QApplication::translate("MainWindow", "Face Detection", nullptr));
        ivsFuncComboBox->setItemText(3, QApplication::translate("MainWindow", "Motion Detection", nullptr));
        ivsFuncComboBox->setItemText(4, QApplication::translate("MainWindow", "Humanoid Detection", nullptr));
        ivsFuncComboBox->setItemText(5, QApplication::translate("MainWindow", "Perm Detection", nullptr));
        ivsFuncComboBox->setItemText(6, QApplication::translate("MainWindow", "Mix Humanoid Detection", nullptr));

        lineGroupBox->setTitle(QApplication::translate("MainWindow", "Line Detection", nullptr));
        lineDetEnableCheckBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        line1DetDrawLine->setText(QApplication::translate("MainWindow", "Draw Line", nullptr));
        groupBox_perm->setTitle(QApplication::translate("MainWindow", "Perm Detection", nullptr));
        checkBox_perm->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        pushButton_perm->setText(QApplication::translate("MainWindow", "Clear Perm", nullptr));
        humanGroupBox->setTitle(QApplication::translate("MainWindow", "Humanoid Detection", nullptr));
        humanoidDetEnableCheckBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        motionGroupBox->setTitle(QApplication::translate("MainWindow", "Motion Detection", nullptr));
        motionDetEnableCheckBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        label_6->setText(QApplication::translate("MainWindow", "sense", nullptr));
        ComboBox_move->setItemText(0, QApplication::translate("MainWindow", "choose...", nullptr));
        ComboBox_move->setItemText(1, QApplication::translate("MainWindow", "0", nullptr));
        ComboBox_move->setItemText(2, QApplication::translate("MainWindow", "1", nullptr));
        ComboBox_move->setItemText(3, QApplication::translate("MainWindow", "2", nullptr));
        ComboBox_move->setItemText(4, QApplication::translate("MainWindow", "3", nullptr));
        ComboBox_move->setItemText(5, QApplication::translate("MainWindow", "4", nullptr));

        RoiGroupBox->setTitle(QApplication::translate("MainWindow", "Roi Detection", nullptr));
        RoiDetEnableCheckBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        faceGroupBox->setTitle(QApplication::translate("MainWindow", "Face Detection", nullptr));
        faceDetEnableCheckBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        groupBox_mixhumanoid->setTitle(QApplication::translate("MainWindow", "Mix Humanoid Detection", nullptr));
        mixhumanoidDetEnableCheckBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        groupBox_platenum->setTitle(QApplication::translate("MainWindow", "PlateNum Detection", nullptr));
        checkBox_platecnt->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(ivs), QApplication::translate("MainWindow", "IVS", nullptr));
        groupBox_2->setTitle(QString());
        checkBox_ptz->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        label_5->setText(QApplication::translate("MainWindow", "speed:", nullptr));
        ComboBox_ptz_speed->setItemText(0, QApplication::translate("MainWindow", "fast", nullptr));
        ComboBox_ptz_speed->setItemText(1, QApplication::translate("MainWindow", "normal", nullptr));
        ComboBox_ptz_speed->setItemText(2, QApplication::translate("MainWindow", "slow", nullptr));

        pushButton_ptz_up->setText(QApplication::translate("MainWindow", "up", nullptr));
        pushButton_ptz_left->setText(QApplication::translate("MainWindow", "left", nullptr));
        pushButton_ptz_right->setText(QApplication::translate("MainWindow", "right", nullptr));
        pushButton_ptz_down->setText(QApplication::translate("MainWindow", "down", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QApplication::translate("MainWindow", "PTZ", nullptr));
        label_2->setText(QApplication::translate("MainWindow", "Bidirectional Talk", nullptr));
        checkBox_bidirectionalTalk->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        label_speechRecognition->setText(QApplication::translate("MainWindow", "Speech recognition", nullptr));
        checkBox_speechRecognition->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(audio), QApplication::translate("MainWindow", "Audio", nullptr));
        label_4->setText(QApplication::translate("MainWindow", "language", nullptr));
        comboBox_language->setItemText(0, QApplication::translate("MainWindow", "English", nullptr));
        comboBox_language->setItemText(1, QApplication::translate("MainWindow", "Chinese", nullptr));

        groupBox_4->setTitle(QApplication::translate("MainWindow", "OSDShow", nullptr));
        StringShow_label_9->setText(QApplication::translate("MainWindow", "String", nullptr));
        TimeStampShow_checkBox->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        FPSShow_checkBox_2->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        LogoShow_checkBox_3->setText(QApplication::translate("MainWindow", "Enable", nullptr));
        TimeStampShow_label_9->setText(QApplication::translate("MainWindow", "TimeStampShow", nullptr));
        FPSShow_label_10->setText(QApplication::translate("MainWindow", "FPSShow", nullptr));
        LogoShow_label_11->setText(QApplication::translate("MainWindow", "LogoShow", nullptr));
        StringShow_pushButton->setText(QApplication::translate("MainWindow", "Write", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QApplication::translate("MainWindow", "help", nullptr));
        pushButton_changelog->setText(QApplication::translate("MainWindow", "changelog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
