/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <switch.h>
#include "gauge.h"
#include "qgsmapcanvas.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QFrame *frame;
    QGridLayout *gridLayout_9;
    QTabWidget *tabWidget;
    QWidget *map;
    QGridLayout *gridLayout_4;
    QgsMapCanvas *mapWidget;
    QGridLayout *gridLayout_2;
    QLabel *infoLabel;
    QSpacerItem *verticalSpacer_4;
    QSpacerItem *verticalSpacer_17;
    QPushButton *centerBtn;
    QSpacerItem *verticalSpacer_2;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *zoomInBtn;
    QSpacerItem *verticalSpacer_3;
    QPushButton *zoomOutBtn;
    QWidget *track;
    QGridLayout *gridLayout_5;
    QSpacerItem *horizontalSpacer_8;
    QSpacerItem *verticalSpacer_8;
    QSpacerItem *horizontalSpacer_9;
    QHBoxLayout *horizontalLayout_2;
    QListView *gpxListView;
    QSpacerItem *horizontalSpacer_12;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_11;
    QPushButton *gpxOpenBtn;
    QSpacerItem *verticalSpacer_12;
    QPushButton *gpxQuitBtn;
    QSpacerItem *verticalSpacer_10;
    QPushButton *waypointBtn;
    QSpacerItem *verticalSpacer;
    QPushButton *saveRouteBtn;
    QSpacerItem *verticalSpacer_15;
    QPushButton *resetRouteBtn;
    QSpacerItem *horizontalSpacer_10;
    QVBoxLayout *verticalLayout_2;
    QgsMapCanvas *trackWidget;
    QSpacerItem *horizontalSpacer_11;
    QLabel *trackNameLabel;
    QWidget *eleWidget;
    QLabel *trackInfoLabel;
    QSpacerItem *verticalSpacer_9;
    QWidget *config;
    QGridLayout *gridLayout_3;
    QSpacerItem *verticalSpacer_7;
    QLabel *fuelLbl;
    Switch *sNight;
    Switch *sKL30;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer_6;
    QPushButton *rmMarkerBtn;
    QLabel *trackLbl;
    QPushButton *cntCatBtn;
    QPushButton *cntHomeBtn;
    Switch *sFuels;
    QLabel *label_3;
    Switch *sWifi;
    QSpacerItem *horizontalSpacer_3;
    Switch *sInfo;
    QLabel *FreeLbl;
    QSpacerItem *verticalSpacer_13;
    QLabel *placesLbl;
    Switch *sPeaks;
    QSpacerItem *horizontalSpacer_6;
    Switch *sFullScrn;
    QSpacerItem *verticalSpacer_5;
    QSpacerItem *horizontalSpacer_7;
    QSpacerItem *verticalSpacer_16;
    QLabel *gpxServer;
    QLabel *nightLbl;
    Switch *sPlaces;
    QPushButton *cntRotationBtn;
    QWidget *cockpit;
    QGridLayout *gridLayout_6;
    QSpacerItem *horizontalSpacer_17;
    QSpacerItem *horizontalSpacer_18;
    gauge *accelGauge;
    QGridLayout *gridLayout_8;
    QSpacerItem *horizontalSpacer_20;
    QLabel *label_8;
    QSpacerItem *horizontalSpacer_19;
    QSpacerItem *verticalSpacer_14;
    QSpacerItem *verticalSpacer_18;
    QLabel *velLavel;
    QGridLayout *gridLayout_7;
    QPushButton *rstKmBtn;
    QSpacerItem *horizontalSpacer_5;
    QSpacerItem *horizontalSpacer_13;
    QLabel *label_12;
    QSpacerItem *horizontalSpacer_14;
    QLabel *kmLabel;
    QWidget *test;
    QPushButton *startTestBtn;
    QPushButton *stopTestBtn;
    QTextEdit *gpsTextEdit;
    QLabel *label_4;
    QPushButton *quitBtn;
    QPushButton *clrGpsBtn;
    QLabel *label;
    QPushButton *pwerOffBtn;
    QPushButton *getIpBtn;
    QLabel *label_5;
    QLabel *label_6;
    QTextEdit *bleDataTxtEd;
    QLabel *bleStatusLbl;
    QLabel *ipLbl;
    QLabel *label_7;
    QLabel *label_10;
    QLabel *kl30Lbl;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->setWindowModality(Qt::NonModal);
        MainWindow->setEnabled(true);
        MainWindow->resize(1280, 690);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        MainWindow->setMinimumSize(QSize(0, 0));
        MainWindow->setCursor(QCursor(Qt::ArrowCursor));
        MainWindow->setAutoFillBackground(false);
        MainWindow->setStyleSheet(QString::fromUtf8(""));
        MainWindow->setTabShape(QTabWidget::Rounded);
        MainWindow->setUnifiedTitleAndToolBarOnMac(false);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        sizePolicy.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy);
        centralwidget->setMinimumSize(QSize(0, 0));
        centralwidget->setMaximumSize(QSize(1111111, 1111111));
        centralwidget->setStyleSheet(QString::fromUtf8(""));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        frame = new QFrame(centralwidget);
        frame->setObjectName(QString::fromUtf8("frame"));
        frame->setStyleSheet(QString::fromUtf8("/*\n"
"QFrame#frame {\n"
"    border: 5px solid white;\n"
"}\n"
"*/"));
        frame->setFrameShape(QFrame::NoFrame);
        frame->setFrameShadow(QFrame::Plain);
        frame->setLineWidth(1);
        frame->setMidLineWidth(0);
        gridLayout_9 = new QGridLayout(frame);
        gridLayout_9->setSpacing(0);
        gridLayout_9->setObjectName(QString::fromUtf8("gridLayout_9"));
        gridLayout_9->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(frame);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        sizePolicy.setHeightForWidth(tabWidget->sizePolicy().hasHeightForWidth());
        tabWidget->setSizePolicy(sizePolicy);
        QFont font;
        font.setPointSize(12);
        tabWidget->setFont(font);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabBar::tab {\n"
"    height: 60px;\n"
"    width: 256px;\n"
"/*    color: white;*/\n"
"	font-weight: bold;\n"
"}\n"
"\n"
"\n"
""));
        tabWidget->setTabPosition(QTabWidget::South);
        tabWidget->setTabShape(QTabWidget::Rounded);
        tabWidget->setIconSize(QSize(16, 16));
        tabWidget->setElideMode(Qt::ElideNone);
        tabWidget->setUsesScrollButtons(true);
        tabWidget->setDocumentMode(false);
        tabWidget->setTabBarAutoHide(false);
        map = new QWidget();
        map->setObjectName(QString::fromUtf8("map"));
        gridLayout_4 = new QGridLayout(map);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_4->setContentsMargins(0, 0, 0, 0);
        mapWidget = new QgsMapCanvas(map);
        mapWidget->setObjectName(QString::fromUtf8("mapWidget"));
        QFont font1;
        font1.setFamily(QString::fromUtf8("URW Gothic [urw]"));
        font1.setPointSize(12);
        mapWidget->setFont(font1);
        mapWidget->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    border: none;\n"
"}"));
        gridLayout_2 = new QGridLayout(mapWidget);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setVerticalSpacing(6);
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        infoLabel = new QLabel(mapWidget);
        infoLabel->setObjectName(QString::fromUtf8("infoLabel"));
        infoLabel->setMinimumSize(QSize(300, 50));
        infoLabel->setMaximumSize(QSize(800, 60));
        QFont font2;
        font2.setFamily(QString::fromUtf8("Sans Serif"));
        font2.setBold(true);
        font2.setStrikeOut(false);
        font2.setKerning(true);
        infoLabel->setFont(font2);
        infoLabel->setStyleSheet(QString::fromUtf8("        background-color: rgba(100, 100, 100, 235);\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"        padding: 10px;\n"
"        margin: 5px;\n"
"        color: white;\n"
"	    font-size: 25px;\n"
"		font-weight: bold"));
        infoLabel->setAlignment(Qt::AlignCenter);
        infoLabel->setTextInteractionFlags(Qt::NoTextInteraction);

        gridLayout_2->addWidget(infoLabel, 0, 0, 1, 1);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_2->addItem(verticalSpacer_4, 12, 4, 1, 1);

        verticalSpacer_17 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Fixed);

        gridLayout_2->addItem(verticalSpacer_17, 0, 4, 1, 1);

        centerBtn = new QPushButton(mapWidget);
        centerBtn->setObjectName(QString::fromUtf8("centerBtn"));
        QFont font3;
        font3.setPointSize(12);
        font3.setBold(true);
        centerBtn->setFont(font3);
        centerBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 80px;\n"
"        height: 80px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 40px;\n"
"		font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_2->addWidget(centerBtn, 11, 4, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_2->addItem(verticalSpacer_2, 5, 4, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 0, 1, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 9, 5, 1, 1);

        zoomInBtn = new QPushButton(mapWidget);
        zoomInBtn->setObjectName(QString::fromUtf8("zoomInBtn"));
        QFont font4;
        font4.setPointSize(26);
        font4.setBold(true);
        zoomInBtn->setFont(font4);
        zoomInBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 80px;\n"
"        height: 80px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 40px;\n"
"		font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_2->addWidget(zoomInBtn, 1, 4, 1, 1);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer_3, 10, 4, 1, 1);

        zoomOutBtn = new QPushButton(mapWidget);
        zoomOutBtn->setObjectName(QString::fromUtf8("zoomOutBtn"));
        QFont font5;
        font5.setPointSize(36);
        font5.setBold(true);
        zoomOutBtn->setFont(font5);
        zoomOutBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 80px;\n"
"        height: 80px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 40px;\n"
"		font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_2->addWidget(zoomOutBtn, 9, 4, 1, 1);


        gridLayout_4->addWidget(mapWidget, 0, 0, 1, 1);

        tabWidget->addTab(map, QString());
        track = new QWidget();
        track->setObjectName(QString::fromUtf8("track"));
        gridLayout_5 = new QGridLayout(track);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_5->addItem(horizontalSpacer_8, 1, 0, 1, 1);

        verticalSpacer_8 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_5->addItem(verticalSpacer_8, 2, 1, 1, 1);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_5->addItem(horizontalSpacer_9, 1, 2, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        gpxListView = new QListView(track);
        gpxListView->setObjectName(QString::fromUtf8("gpxListView"));
        gpxListView->setMinimumSize(QSize(250, 0));
        gpxListView->setMaximumSize(QSize(200, 16777215));
        gpxListView->setStyleSheet(QString::fromUtf8("QListView {\n"
"        background:  rgba(100, 100, 100, 120);\n"
"        border-radius: 10px;\n"
"        padding: 4px;\n"
"        color: black;\n"
"		font-size: 14px;\n"
"}\n"
"\n"
"QListView::item {\n"
"        padding: 4px 12px;      \n"
"        margin: 4px 2px;        \n"
"        border-radius: 10px;\n"
"}\n"
"\n"
"QListView::item:selected {\n"
"        background: #3498db;\n"
"        color: white;\n"
"}"));
        gpxListView->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        gpxListView->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        gpxListView->setEditTriggers(QAbstractItemView::NoEditTriggers);

        horizontalLayout_2->addWidget(gpxListView);

        horizontalSpacer_12 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_12);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalSpacer_11 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        verticalLayout->addItem(verticalSpacer_11);

        gpxOpenBtn = new QPushButton(track);
        gpxOpenBtn->setObjectName(QString::fromUtf8("gpxOpenBtn"));
        QFont font6;
        font6.setFamily(QString::fromUtf8("Sans Serif"));
        font6.setPointSize(11);
        font6.setBold(true);
        gpxOpenBtn->setFont(font6);
        gpxOpenBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"	    font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        verticalLayout->addWidget(gpxOpenBtn);

        verticalSpacer_12 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        verticalLayout->addItem(verticalSpacer_12);

        gpxQuitBtn = new QPushButton(track);
        gpxQuitBtn->setObjectName(QString::fromUtf8("gpxQuitBtn"));
        QFont font7;
        font7.setPointSize(11);
        font7.setBold(true);
        gpxQuitBtn->setFont(font7);
        gpxQuitBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"        font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        verticalLayout->addWidget(gpxQuitBtn);

        verticalSpacer_10 = new QSpacerItem(20, 100, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_10);

        waypointBtn = new QPushButton(track);
        waypointBtn->setObjectName(QString::fromUtf8("waypointBtn"));
        waypointBtn->setFont(font7);
        waypointBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"	    font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        verticalLayout->addWidget(waypointBtn);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        verticalLayout->addItem(verticalSpacer);

        saveRouteBtn = new QPushButton(track);
        saveRouteBtn->setObjectName(QString::fromUtf8("saveRouteBtn"));
        saveRouteBtn->setFont(font7);
        saveRouteBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"	    font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        verticalLayout->addWidget(saveRouteBtn);

        verticalSpacer_15 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        verticalLayout->addItem(verticalSpacer_15);

        resetRouteBtn = new QPushButton(track);
        resetRouteBtn->setObjectName(QString::fromUtf8("resetRouteBtn"));
        resetRouteBtn->setFont(font7);
        resetRouteBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"	    font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        verticalLayout->addWidget(resetRouteBtn);


        horizontalLayout_2->addLayout(verticalLayout);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_10);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        trackWidget = new QgsMapCanvas(track);
        trackWidget->setObjectName(QString::fromUtf8("trackWidget"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(100);
        sizePolicy1.setVerticalStretch(100);
        sizePolicy1.setHeightForWidth(trackWidget->sizePolicy().hasHeightForWidth());
        trackWidget->setSizePolicy(sizePolicy1);
        trackWidget->setMinimumSize(QSize(200, 100));
        trackWidget->setStyleSheet(QString::fromUtf8("QWidget {\n"
"/*	border: none;*/\n"
"	background-color:  rgba(100, 100, 100, 120);\n"
"  	/*border-radius: 15px;*/\n"
"}\n"
"/*\n"
"QgsMapCanvas {\n"
"    border: none;        \n"
"	background-color:  rgba(100, 100, 100, 120);\n"
"  	border-radius: 15px;\n"
"}\n"
"*/"));

        verticalLayout_2->addWidget(trackWidget);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        verticalLayout_2->addItem(horizontalSpacer_11);

        trackNameLabel = new QLabel(track);
        trackNameLabel->setObjectName(QString::fromUtf8("trackNameLabel"));
        trackNameLabel->setStyleSheet(QString::fromUtf8("        background-color: rgba(100, 100, 100, 120);\n"
"        border: none;\n"
"        border-radius: 10px;\n"
"        padding: 10px;\n"
"		font-size: 14px;"));
        trackNameLabel->setTextInteractionFlags(Qt::NoTextInteraction);

        verticalLayout_2->addWidget(trackNameLabel);

        eleWidget = new QWidget(track);
        eleWidget->setObjectName(QString::fromUtf8("eleWidget"));
        sizePolicy1.setHeightForWidth(eleWidget->sizePolicy().hasHeightForWidth());
        eleWidget->setSizePolicy(sizePolicy1);
        eleWidget->setMinimumSize(QSize(200, 100));
        eleWidget->setMaximumSize(QSize(16777215, 100));
        eleWidget->setStyleSheet(QString::fromUtf8("QWidget{\n"
"        width: 120px;\n"
"        height: 50px;        \n"
"        background-color: rgba(100, 100, 100, 120);\n"
"        border: none;\n"
"        border-radius: 10px;\n"
"        padding: 0px;\n"
"        margin: 0px;\n"
"}\n"
"\n"
""));

        verticalLayout_2->addWidget(eleWidget);

        trackInfoLabel = new QLabel(track);
        trackInfoLabel->setObjectName(QString::fromUtf8("trackInfoLabel"));
        trackInfoLabel->setStyleSheet(QString::fromUtf8("        background-color: rgba(100, 100, 100, 120);\n"
"        border: none;\n"
"        border-radius: 10px;\n"
"        padding: 10px;\n"
"		font-size: 14px;"));
        trackInfoLabel->setTextInteractionFlags(Qt::NoTextInteraction);

        verticalLayout_2->addWidget(trackInfoLabel);


        horizontalLayout_2->addLayout(verticalLayout_2);


        gridLayout_5->addLayout(horizontalLayout_2, 1, 1, 1, 1);

        verticalSpacer_9 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_5->addItem(verticalSpacer_9, 0, 1, 1, 1);

        tabWidget->addTab(track, QString());
        config = new QWidget();
        config->setObjectName(QString::fromUtf8("config"));
        gridLayout_3 = new QGridLayout(config);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        verticalSpacer_7 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        gridLayout_3->addItem(verticalSpacer_7, 2, 2, 1, 1);

        fuelLbl = new QLabel(config);
        fuelLbl->setObjectName(QString::fromUtf8("fuelLbl"));
        fuelLbl->setFont(font3);
        fuelLbl->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(fuelLbl, 6, 2, 1, 1);

        sNight = new Switch(config);
        sNight->setObjectName(QString::fromUtf8("sNight"));

        gridLayout_3->addWidget(sNight, 1, 4, 1, 1);

        sKL30 = new Switch(config);
        sKL30->setObjectName(QString::fromUtf8("sKL30"));

        gridLayout_3->addWidget(sKL30, 10, 4, 1, 1);

        label_2 = new QLabel(config);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setFont(font3);
        label_2->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(label_2, 3, 6, 1, 1);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_4, 3, 0, 1, 1);

        verticalSpacer_6 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_3->addItem(verticalSpacer_6, 11, 2, 1, 1);

        rmMarkerBtn = new QPushButton(config);
        rmMarkerBtn->setObjectName(QString::fromUtf8("rmMarkerBtn"));
        rmMarkerBtn->setFont(font7);
        rmMarkerBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"        font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_3->addWidget(rmMarkerBtn, 10, 8, 1, 1);

        trackLbl = new QLabel(config);
        trackLbl->setObjectName(QString::fromUtf8("trackLbl"));
        trackLbl->setFont(font3);
        trackLbl->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(trackLbl, 1, 2, 1, 1);

        cntCatBtn = new QPushButton(config);
        cntCatBtn->setObjectName(QString::fromUtf8("cntCatBtn"));
        cntCatBtn->setFont(font7);
        cntCatBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"        font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_3->addWidget(cntCatBtn, 1, 8, 1, 1);

        cntHomeBtn = new QPushButton(config);
        cntHomeBtn->setObjectName(QString::fromUtf8("cntHomeBtn"));
        cntHomeBtn->setFont(font7);
        cntHomeBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"        font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_3->addWidget(cntHomeBtn, 3, 8, 1, 1);

        sFuels = new Switch(config);
        sFuels->setObjectName(QString::fromUtf8("sFuels"));

        gridLayout_3->addWidget(sFuels, 6, 1, 1, 1);

        label_3 = new QLabel(config);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setFont(font3);
        label_3->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(label_3, 10, 6, 1, 1);

        sWifi = new Switch(config);
        sWifi->setObjectName(QString::fromUtf8("sWifi"));

        gridLayout_3->addWidget(sWifi, 6, 4, 1, 1);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_3, 3, 3, 1, 1);

        sInfo = new Switch(config);
        sInfo->setObjectName(QString::fromUtf8("sInfo"));

        gridLayout_3->addWidget(sInfo, 1, 1, 1, 1);

        FreeLbl = new QLabel(config);
        FreeLbl->setObjectName(QString::fromUtf8("FreeLbl"));
        FreeLbl->setFont(font3);
        FreeLbl->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(FreeLbl, 10, 2, 1, 1);

        verticalSpacer_13 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        gridLayout_3->addItem(verticalSpacer_13, 4, 2, 1, 1);

        placesLbl = new QLabel(config);
        placesLbl->setObjectName(QString::fromUtf8("placesLbl"));
        placesLbl->setFont(font3);
        placesLbl->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(placesLbl, 3, 2, 1, 1);

        sPeaks = new Switch(config);
        sPeaks->setObjectName(QString::fromUtf8("sPeaks"));

        gridLayout_3->addWidget(sPeaks, 10, 1, 1, 1);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_6, 3, 7, 1, 1);

        sFullScrn = new Switch(config);
        sFullScrn->setObjectName(QString::fromUtf8("sFullScrn"));

        gridLayout_3->addWidget(sFullScrn, 3, 4, 1, 1);

        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        gridLayout_3->addItem(verticalSpacer_5, 0, 2, 1, 1);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_3->addItem(horizontalSpacer_7, 3, 10, 1, 1);

        verticalSpacer_16 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Maximum);

        gridLayout_3->addItem(verticalSpacer_16, 8, 2, 1, 1);

        gpxServer = new QLabel(config);
        gpxServer->setObjectName(QString::fromUtf8("gpxServer"));
        gpxServer->setFont(font3);
        gpxServer->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(gpxServer, 6, 6, 1, 1);

        nightLbl = new QLabel(config);
        nightLbl->setObjectName(QString::fromUtf8("nightLbl"));
        nightLbl->setFont(font3);
        nightLbl->setStyleSheet(QString::fromUtf8("font-weight: bold;"));

        gridLayout_3->addWidget(nightLbl, 1, 6, 1, 1);

        sPlaces = new Switch(config);
        sPlaces->setObjectName(QString::fromUtf8("sPlaces"));

        gridLayout_3->addWidget(sPlaces, 3, 1, 1, 1);

        cntRotationBtn = new QPushButton(config);
        cntRotationBtn->setObjectName(QString::fromUtf8("cntRotationBtn"));
        cntRotationBtn->setFont(font7);
        cntRotationBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"        font-weight: bold;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_3->addWidget(cntRotationBtn, 6, 8, 1, 1);

        tabWidget->addTab(config, QString());
        cockpit = new QWidget();
        cockpit->setObjectName(QString::fromUtf8("cockpit"));
        gridLayout_6 = new QGridLayout(cockpit);
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        horizontalSpacer_17 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_6->addItem(horizontalSpacer_17, 1, 0, 1, 1);

        horizontalSpacer_18 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_6->addItem(horizontalSpacer_18, 1, 2, 1, 1);

        accelGauge = new gauge(cockpit);
        accelGauge->setObjectName(QString::fromUtf8("accelGauge"));
        accelGauge->setMinimumSize(QSize(0, 0));
        gridLayout_8 = new QGridLayout(accelGauge);
        gridLayout_8->setObjectName(QString::fromUtf8("gridLayout_8"));
        horizontalSpacer_20 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_8->addItem(horizontalSpacer_20, 1, 2, 1, 1);

        label_8 = new QLabel(accelGauge);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        QFont font8;
        font8.setFamily(QString::fromUtf8("URW Gothic [UKWN]"));
        font8.setBold(true);
        font8.setItalic(true);
        label_8->setFont(font8);
        label_8->setStyleSheet(QString::fromUtf8("background-color:  rgba(0, 0, 0, 0);\n"
"color: white;\n"
"font-size: 20px;\n"
"font-weight: bold;\n"
"border-radius: 80px;"));
        label_8->setAlignment(Qt::AlignCenter);

        gridLayout_8->addWidget(label_8, 3, 1, 1, 1);

        horizontalSpacer_19 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_8->addItem(horizontalSpacer_19, 1, 0, 1, 1);

        verticalSpacer_14 = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_8->addItem(verticalSpacer_14, 2, 1, 1, 1);

        verticalSpacer_18 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout_8->addItem(verticalSpacer_18, 0, 1, 1, 1);

        velLavel = new QLabel(accelGauge);
        velLavel->setObjectName(QString::fromUtf8("velLavel"));
        velLavel->setMinimumSize(QSize(460, 300));
        velLavel->setMaximumSize(QSize(460, 300));
        velLavel->setFont(font8);
        velLavel->setStyleSheet(QString::fromUtf8("background-color:  rgba(0, 0, 0, 0);\n"
"color: white;\n"
"font-size: 220px;\n"
"font-weight: bold;\n"
"border-radius: 80px;"));
        velLavel->setAlignment(Qt::AlignCenter);

        gridLayout_8->addWidget(velLavel, 1, 1, 1, 1);


        gridLayout_6->addWidget(accelGauge, 0, 1, 1, 1);

        gridLayout_7 = new QGridLayout();
        gridLayout_7->setObjectName(QString::fromUtf8("gridLayout_7"));
        gridLayout_7->setSizeConstraint(QLayout::SetFixedSize);
        rstKmBtn = new QPushButton(cockpit);
        rstKmBtn->setObjectName(QString::fromUtf8("rstKmBtn"));
        rstKmBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 70px;\n"
"        height: 70px;\n"
"        background-color: #3498db;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 35px;\n"
"		font-weight: bold;\n"
"		font-size: 15px;\n"
"\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #5dade2;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #2e86c1;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));

        gridLayout_7->addWidget(rstKmBtn, 0, 5, 1, 1);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_7->addItem(horizontalSpacer_5, 0, 6, 1, 1);

        horizontalSpacer_13 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_7->addItem(horizontalSpacer_13, 0, 1, 1, 1);

        label_12 = new QLabel(cockpit);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setFont(font8);
        label_12->setStyleSheet(QString::fromUtf8("color: white;\n"
"font-size: 20px;\n"
"font-weight: bold;\n"
"border-radius: 80px;"));
        label_12->setAlignment(Qt::AlignBottom|Qt::AlignLeading|Qt::AlignLeft);

        gridLayout_7->addWidget(label_12, 0, 3, 1, 1);

        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        gridLayout_7->addItem(horizontalSpacer_14, 0, 4, 1, 1);

        kmLabel = new QLabel(cockpit);
        kmLabel->setObjectName(QString::fromUtf8("kmLabel"));
        kmLabel->setMinimumSize(QSize(150, 80));
        kmLabel->setMaximumSize(QSize(150, 80));
        kmLabel->setFont(font8);
        kmLabel->setStyleSheet(QString::fromUtf8("color: white;\n"
"font-size: 50px;\n"
"font-weight: bold;\n"
"border-radius: 80px;"));
        kmLabel->setFrameShape(QFrame::NoFrame);
        kmLabel->setAlignment(Qt::AlignBottom|Qt::AlignLeading|Qt::AlignLeft);

        gridLayout_7->addWidget(kmLabel, 0, 2, 1, 1);


        gridLayout_6->addLayout(gridLayout_7, 1, 1, 1, 1);

        tabWidget->addTab(cockpit, QString());
        test = new QWidget();
        test->setObjectName(QString::fromUtf8("test"));
        test->setEnabled(true);
        startTestBtn = new QPushButton(test);
        startTestBtn->setObjectName(QString::fromUtf8("startTestBtn"));
        startTestBtn->setGeometry(QRect(930, 60, 111, 41));
        stopTestBtn = new QPushButton(test);
        stopTestBtn->setObjectName(QString::fromUtf8("stopTestBtn"));
        stopTestBtn->setGeometry(QRect(1060, 60, 111, 41));
        gpsTextEdit = new QTextEdit(test);
        gpsTextEdit->setObjectName(QString::fromUtf8("gpsTextEdit"));
        gpsTextEdit->setGeometry(QRect(40, 60, 761, 261));
        gpsTextEdit->setFrameShape(QFrame::Box);
        gpsTextEdit->setReadOnly(true);
        gpsTextEdit->setTextInteractionFlags(Qt::NoTextInteraction);
        label_4 = new QLabel(test);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(40, 30, 41, 20));
        label_4->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        quitBtn = new QPushButton(test);
        quitBtn->setObjectName(QString::fromUtf8("quitBtn"));
        quitBtn->setGeometry(QRect(1170, 520, 71, 71));
        quitBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 71px;\n"
"        height: 71px;\n"
"        background-color: #d32f2f;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 35px;\n"
"	    font-weight: bold;\n"
"	    font-size: 15px;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #b71c1c;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #b71c1c;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));
        clrGpsBtn = new QPushButton(test);
        clrGpsBtn->setObjectName(QString::fromUtf8("clrGpsBtn"));
        clrGpsBtn->setGeometry(QRect(690, 340, 111, 41));
        label = new QLabel(test);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(930, 30, 81, 21));
        label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        pwerOffBtn = new QPushButton(test);
        pwerOffBtn->setObjectName(QString::fromUtf8("pwerOffBtn"));
        pwerOffBtn->setGeometry(QRect(580, 10, 121, 41));
        pwerOffBtn->setStyleSheet(QString::fromUtf8(" QPushButton {\n"
"        width: 120px;\n"
"        height: 50px;\n"
"        background-color: #d32f2f;\n"
"        color: white;\n"
"        border: none;\n"
"        border-radius: 15px;\n"
"	    font-weight: bold;\n"
"	    font-size: 15px;\n"
"    }\n"
"\n"
"    QPushButton:hover {\n"
"        background-color: #b71c1c;\n"
"    }\n"
"\n"
"    QPushButton:pressed {\n"
"        background-color: #b71c1c;\n"
"        padding-top: 2px;\n"
"        padding-left: 2px;\n"
"    }\n"
"\n"
"    QPushButton:disabled {\n"
"        background-color: #95a5a6;\n"
"        color: #ecf0f1;\n"
"    }"));
        getIpBtn = new QPushButton(test);
        getIpBtn->setObjectName(QString::fromUtf8("getIpBtn"));
        getIpBtn->setGeometry(QRect(930, 160, 111, 41));
        label_5 = new QLabel(test);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(930, 140, 57, 14));
        label_6 = new QLabel(test);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(40, 340, 41, 16));
        bleDataTxtEd = new QTextEdit(test);
        bleDataTxtEd->setObjectName(QString::fromUtf8("bleDataTxtEd"));
        bleDataTxtEd->setGeometry(QRect(40, 360, 191, 131));
        bleDataTxtEd->setFrameShape(QFrame::Box);
        bleDataTxtEd->setReadOnly(true);
        bleDataTxtEd->setTextInteractionFlags(Qt::NoTextInteraction);
        bleStatusLbl = new QLabel(test);
        bleStatusLbl->setObjectName(QString::fromUtf8("bleStatusLbl"));
        bleStatusLbl->setGeometry(QRect(90, 340, 121, 16));
        ipLbl = new QLabel(test);
        ipLbl->setObjectName(QString::fromUtf8("ipLbl"));
        ipLbl->setGeometry(QRect(1060, 160, 111, 41));
        ipLbl->setFrameShape(QFrame::Box);
        ipLbl->setTextInteractionFlags(Qt::NoTextInteraction);
        label_7 = new QLabel(test);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(930, 240, 101, 16));
        label_10 = new QLabel(test);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(980, 280, 57, 14));
        kl30Lbl = new QLabel(test);
        kl30Lbl->setObjectName(QString::fromUtf8("kl30Lbl"));
        kl30Lbl->setGeometry(QRect(940, 270, 31, 31));
        kl30Lbl->setStyleSheet(QString::fromUtf8("        background-color: rgba(255, 0, 0, 255);\n"
"        border-radius: 15px;\n"
""));
        kl30Lbl->setFrameShape(QFrame::Box);
        kl30Lbl->setLineWidth(2);
        tabWidget->addTab(test, QString());

        gridLayout_9->addWidget(tabWidget, 0, 0, 1, 1);


        gridLayout->addWidget(frame, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "cXic maps", nullptr));
        infoLabel->setText(QString());
        centerBtn->setText(QCoreApplication::translate("MainWindow", "CNTR", nullptr));
        zoomInBtn->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        zoomOutBtn->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(map), QCoreApplication::translate("MainWindow", "MAP", nullptr));
        gpxOpenBtn->setText(QCoreApplication::translate("MainWindow", "OPEN TRACK", nullptr));
        gpxQuitBtn->setText(QCoreApplication::translate("MainWindow", "QUIT TRACK", nullptr));
        waypointBtn->setText(QCoreApplication::translate("MainWindow", "WAYPOINT", nullptr));
        saveRouteBtn->setText(QCoreApplication::translate("MainWindow", "SAVE TRACK", nullptr));
        resetRouteBtn->setText(QCoreApplication::translate("MainWindow", "RST TRACK", nullptr));
        trackNameLabel->setText(QString());
        trackInfoLabel->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(track), QCoreApplication::translate("MainWindow", "TRACK", nullptr));
        fuelLbl->setText(QCoreApplication::translate("MainWindow", "FUELS", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "FULL SCREEN", nullptr));
        rmMarkerBtn->setText(QCoreApplication::translate("MainWindow", "RMV MARKR", nullptr));
        trackLbl->setText(QCoreApplication::translate("MainWindow", "TRACK INFO", nullptr));
        cntCatBtn->setText(QCoreApplication::translate("MainWindow", "CNT CAT", nullptr));
        cntHomeBtn->setText(QCoreApplication::translate("MainWindow", "CNT HOME", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "KL30 PWROFF", nullptr));
        FreeLbl->setText(QCoreApplication::translate("MainWindow", "PEAKS", nullptr));
        placesLbl->setText(QCoreApplication::translate("MainWindow", "PLACES", nullptr));
        gpxServer->setText(QCoreApplication::translate("MainWindow", "GPX SERVER", nullptr));
        nightLbl->setText(QCoreApplication::translate("MainWindow", "NIGHT MODE", nullptr));
        cntRotationBtn->setText(QCoreApplication::translate("MainWindow", "ROTATION 0", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(config), QCoreApplication::translate("MainWindow", "CONFIG", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Km/h", nullptr));
        velLavel->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        rstKmBtn->setText(QCoreApplication::translate("MainWindow", "RST", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Km ", nullptr));
        kmLabel->setText(QCoreApplication::translate("MainWindow", "0.0", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(cockpit), QCoreApplication::translate("MainWindow", "COCKPIT", nullptr));
        startTestBtn->setText(QCoreApplication::translate("MainWindow", "START", nullptr));
        stopTestBtn->setText(QCoreApplication::translate("MainWindow", "STOP", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", " GPS", nullptr));
        quitBtn->setText(QCoreApplication::translate("MainWindow", "QUIT", nullptr));
        clrGpsBtn->setText(QCoreApplication::translate("MainWindow", "CLR", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", " GPX Test", nullptr));
        pwerOffBtn->setText(QCoreApplication::translate("MainWindow", "PWR OFF", nullptr));
        getIpBtn->setText(QCoreApplication::translate("MainWindow", "get IP", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", " IP Test", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", " BLE", nullptr));
        bleStatusLbl->setText(QCoreApplication::translate("MainWindow", "Status...", nullptr));
        ipLbl->setText(QString());
        label_7->setText(QCoreApplication::translate("MainWindow", " Input signal", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "KL30", nullptr));
        kl30Lbl->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(test), QCoreApplication::translate("MainWindow", "TOOLS", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
