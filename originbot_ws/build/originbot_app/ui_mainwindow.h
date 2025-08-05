/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindowDesign
{
public:
    QAction *action_Quit;
    QAction *action_Preferences;
    QAction *actionAbout;
    QAction *actionAbout_Qt;
    QAction *action_2;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_15;
    QVBoxLayout *verticalLayout_8;
    QGridLayout *gridLayout_3;
    QVBoxLayout *verticalLayout_6;
    QStackedWidget *stackedWidget_left;
    QWidget *page_7;
    QVBoxLayout *verticalLayout_7;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_i;
    QHBoxLayout *horizontalLayout_18;
    QPushButton *pushButton_j;
    QPushButton *pushButton_s;
    QPushButton *pushButton_l;
    QHBoxLayout *horizontalLayout_19;
    QPushButton *pushButton_back;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout_21;
    QHBoxLayout *horizontalLayout_20;
    QLabel *label_14;
    QSlider *horizontalSlider_raw;
    QLabel *label_raw;
    QLabel *label_9;
    QSlider *horizontalSlider_linear;
    QLabel *label_linear;
    QGridLayout *gridLayout_2;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_7;
    QHBoxLayout *horizontalLayout_15;
    QLabel *label_speed;
    QHBoxLayout *horizontalLayout_4;
    QVBoxLayout *verticalLayout_5;
    QWidget *widget_3;
    QHBoxLayout *horizontalLayout_5;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_time;
    QPushButton *pushButton_status;
    QSpacerItem *horizontalSpacer;
    QLabel *label_10;
    QPushButton *min_btn;
    QPushButton *max_btn;
    QPushButton *close_btn;
    QStackedWidget *stackedWidget_main;
    QWidget *page_4;
    QVBoxLayout *verticalLayout_14;
    QVBoxLayout *verticalLayout_13;
    QHBoxLayout *horizontalLayout_11;
    QPushButton *set_pos_btn;
    QPushButton *set_goal_btn;
    QVBoxLayout *verticalLayout_build_map;
    QWidget *widget_rviz;
    QVBoxLayout *verticalLayout_16;
    QVBoxLayout *verticalLayout_rviz;
    QGraphicsView *mapViz;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label;
    QLabel *label_pos_map;
    QLabel *label_5;
    QLabel *label_pos_scene;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QMainWindow *MainWindowDesign)
    {
        if (MainWindowDesign->objectName().isEmpty())
            MainWindowDesign->setObjectName(QString::fromUtf8("MainWindowDesign"));
        MainWindowDesign->resize(1268, 699);
        MainWindowDesign->setAcceptDrops(false);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/robot.png"), QSize(), QIcon::Normal, QIcon::Off);
        MainWindowDesign->setWindowIcon(icon);
        MainWindowDesign->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 255, 255);\n"
"padding:0;\n"
""));
        MainWindowDesign->setLocale(QLocale(QLocale::English, QLocale::Australia));
        action_Quit = new QAction(MainWindowDesign);
        action_Quit->setObjectName(QString::fromUtf8("action_Quit"));
        action_Quit->setShortcutContext(Qt::ApplicationShortcut);
        action_Preferences = new QAction(MainWindowDesign);
        action_Preferences->setObjectName(QString::fromUtf8("action_Preferences"));
        actionAbout = new QAction(MainWindowDesign);
        actionAbout->setObjectName(QString::fromUtf8("actionAbout"));
        actionAbout_Qt = new QAction(MainWindowDesign);
        actionAbout_Qt->setObjectName(QString::fromUtf8("actionAbout_Qt"));
        action_2 = new QAction(MainWindowDesign);
        action_2->setObjectName(QString::fromUtf8("action_2"));
        centralwidget = new QWidget(MainWindowDesign);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setStyleSheet(QString::fromUtf8("margin:0"));
        verticalLayout_15 = new QVBoxLayout(centralwidget);
        verticalLayout_15->setSpacing(0);
        verticalLayout_15->setObjectName(QString::fromUtf8("verticalLayout_15"));
        verticalLayout_15->setContentsMargins(0, 0, 0, 0);
        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setSpacing(0);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setSpacing(0);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        stackedWidget_left = new QStackedWidget(centralwidget);
        stackedWidget_left->setObjectName(QString::fromUtf8("stackedWidget_left"));
        stackedWidget_left->setMinimumSize(QSize(400, 0));
        stackedWidget_left->setMaximumSize(QSize(600, 16777215));
        stackedWidget_left->setStyleSheet(QString::fromUtf8("QStackedWidget{\n"
"border-right: 10px solid qlineargradient(x0:0, x1:1,stop:  0 white, stop: 1 #ececef);\n"
"background-color: transparent;\n"
"}\n"
""));
        page_7 = new QWidget();
        page_7->setObjectName(QString::fromUtf8("page_7"));
        verticalLayout_7 = new QVBoxLayout(page_7);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(10);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        pushButton_i = new QPushButton(page_7);
        pushButton_i->setObjectName(QString::fromUtf8("pushButton_i"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pushButton_i->sizePolicy().hasHeightForWidth());
        pushButton_i->setSizePolicy(sizePolicy);
        pushButton_i->setMinimumSize(QSize(64, 64));
        pushButton_i->setMaximumSize(QSize(64, 64));
        pushButton_i->setStyleSheet(QString::fromUtf8("QPushButton{border-image: url(://images/up.png);}\n"
"QPushButton{border:none;}\n"
"QPushButton:pressed{border-image: url(://images/up_2.png);}"));

        horizontalLayout_2->addWidget(pushButton_i);


        verticalLayout_3->addLayout(horizontalLayout_2);

        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setSpacing(10);
        horizontalLayout_18->setObjectName(QString::fromUtf8("horizontalLayout_18"));
        pushButton_j = new QPushButton(page_7);
        pushButton_j->setObjectName(QString::fromUtf8("pushButton_j"));
        pushButton_j->setMinimumSize(QSize(64, 64));
        pushButton_j->setMaximumSize(QSize(64, 64));
        pushButton_j->setStyleSheet(QString::fromUtf8("QPushButton{border-image: url(://images/left.png);}\n"
"QPushButton{border:none;}\n"
"QPushButton:pressed{border-image: url(://images/left_2.png);}"));

        horizontalLayout_18->addWidget(pushButton_j);

        pushButton_s = new QPushButton(page_7);
        pushButton_s->setObjectName(QString::fromUtf8("pushButton_s"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Maximum);
        sizePolicy1.setHorizontalStretch(40);
        sizePolicy1.setVerticalStretch(10);
        sizePolicy1.setHeightForWidth(pushButton_s->sizePolicy().hasHeightForWidth());
        pushButton_s->setSizePolicy(sizePolicy1);
        pushButton_s->setBaseSize(QSize(0, 0));
        pushButton_s->setIconSize(QSize(10, 10));
        pushButton_s->setAutoRepeatInterval(100);

        horizontalLayout_18->addWidget(pushButton_s);

        pushButton_l = new QPushButton(page_7);
        pushButton_l->setObjectName(QString::fromUtf8("pushButton_l"));
        pushButton_l->setMinimumSize(QSize(64, 64));
        pushButton_l->setMaximumSize(QSize(64, 64));
        pushButton_l->setStyleSheet(QString::fromUtf8("QPushButton{border-image: url(://images/right.png);}\n"
"QPushButton{border:none;}\n"
"QPushButton:pressed{border-image: url(://images/right_2.png);}"));

        horizontalLayout_18->addWidget(pushButton_l);


        verticalLayout_3->addLayout(horizontalLayout_18);

        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setSpacing(10);
        horizontalLayout_19->setObjectName(QString::fromUtf8("horizontalLayout_19"));
        horizontalLayout_19->setContentsMargins(0, -1, -1, -1);
        pushButton_back = new QPushButton(page_7);
        pushButton_back->setObjectName(QString::fromUtf8("pushButton_back"));
        pushButton_back->setMinimumSize(QSize(64, 64));
        pushButton_back->setMaximumSize(QSize(64, 64));
        pushButton_back->setStyleSheet(QString::fromUtf8("QPushButton{border-image: url(://images/down.png);}\n"
"QPushButton{border:none;}\n"
"QPushButton:pressed{border-image: url(://images/down_2.png);}"));

        horizontalLayout_19->addWidget(pushButton_back);


        verticalLayout_3->addLayout(horizontalLayout_19);

        groupBox = new QGroupBox(page_7);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        horizontalLayout_21 = new QHBoxLayout(groupBox);
        horizontalLayout_21->setObjectName(QString::fromUtf8("horizontalLayout_21"));
        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setObjectName(QString::fromUtf8("horizontalLayout_20"));
        label_14 = new QLabel(groupBox);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        horizontalLayout_20->addWidget(label_14);

        horizontalSlider_raw = new QSlider(groupBox);
        horizontalSlider_raw->setObjectName(QString::fromUtf8("horizontalSlider_raw"));
        horizontalSlider_raw->setMaximum(100);
        horizontalSlider_raw->setValue(0);
        horizontalSlider_raw->setOrientation(Qt::Horizontal);

        horizontalLayout_20->addWidget(horizontalSlider_raw);

        label_raw = new QLabel(groupBox);
        label_raw->setObjectName(QString::fromUtf8("label_raw"));

        horizontalLayout_20->addWidget(label_raw);


        horizontalLayout_21->addLayout(horizontalLayout_20);

        label_9 = new QLabel(groupBox);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        horizontalLayout_21->addWidget(label_9);

        horizontalSlider_linear = new QSlider(groupBox);
        horizontalSlider_linear->setObjectName(QString::fromUtf8("horizontalSlider_linear"));
        horizontalSlider_linear->setMaximum(100);
        horizontalSlider_linear->setSingleStep(1);
        horizontalSlider_linear->setValue(0);
        horizontalSlider_linear->setOrientation(Qt::Horizontal);

        horizontalLayout_21->addWidget(horizontalSlider_linear);

        label_linear = new QLabel(groupBox);
        label_linear->setObjectName(QString::fromUtf8("label_linear"));

        horizontalLayout_21->addWidget(label_linear);


        verticalLayout_3->addWidget(groupBox);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        label_speed = new QLabel(page_7);
        label_speed->setObjectName(QString::fromUtf8("label_speed"));
        QFont font;
        font.setFamily(QString::fromUtf8("Ubuntu Condensed"));
        font.setPointSize(29);
        font.setBold(true);
        font.setItalic(true);
        font.setWeight(75);
        label_speed->setFont(font);

        horizontalLayout_15->addWidget(label_speed);


        horizontalLayout_7->addLayout(horizontalLayout_15);


        verticalLayout_2->addLayout(horizontalLayout_7);


        gridLayout_2->addLayout(verticalLayout_2, 0, 0, 1, 1);


        verticalLayout_3->addLayout(gridLayout_2);


        verticalLayout_7->addLayout(verticalLayout_3);

        stackedWidget_left->addWidget(page_7);

        verticalLayout_6->addWidget(stackedWidget_left);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));

        verticalLayout_6->addLayout(horizontalLayout_4);


        gridLayout_3->addLayout(verticalLayout_6, 0, 0, 1, 1);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        widget_3 = new QWidget(centralwidget);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        widget_3->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_5 = new QHBoxLayout(widget_3);
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(0, 3, 0, 0);
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_time = new QLabel(widget_3);
        label_time->setObjectName(QString::fromUtf8("label_time"));
        label_time->setMinimumSize(QSize(60, 0));
        QFont font1;
        font1.setPointSize(13);
        label_time->setFont(font1);

        horizontalLayout_3->addWidget(label_time);

        pushButton_status = new QPushButton(widget_3);
        pushButton_status->setObjectName(QString::fromUtf8("pushButton_status"));
        pushButton_status->setMinimumSize(QSize(20, 20));
        pushButton_status->setMaximumSize(QSize(20, 20));
        pushButton_status->setCursor(QCursor(Qt::PointingHandCursor));
        pushButton_status->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"border:none; \n"
"padding:0px 0px 0px 0px;\n"
"margin:0px 0px 0px 0px;\n"
"}"));

        horizontalLayout_3->addWidget(pushButton_status);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        label_10 = new QLabel(widget_3);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_3->addWidget(label_10);

        min_btn = new QPushButton(widget_3);
        min_btn->setObjectName(QString::fromUtf8("min_btn"));
        min_btn->setCursor(QCursor(Qt::PointingHandCursor));
        min_btn->setStyleSheet(QString::fromUtf8("border:none"));
        QIcon icon1;
        QString iconThemeName = QString::fromUtf8("://images/min.png");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon1 = QIcon::fromTheme(iconThemeName);
        } else {
            icon1.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        min_btn->setIcon(icon1);

        horizontalLayout_3->addWidget(min_btn);

        max_btn = new QPushButton(widget_3);
        max_btn->setObjectName(QString::fromUtf8("max_btn"));
        max_btn->setCursor(QCursor(Qt::PointingHandCursor));
        max_btn->setStyleSheet(QString::fromUtf8("border:none"));
        QIcon icon2;
        iconThemeName = QString::fromUtf8("://images/max.png");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon2 = QIcon::fromTheme(iconThemeName);
        } else {
            icon2.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        max_btn->setIcon(icon2);

        horizontalLayout_3->addWidget(max_btn);

        close_btn = new QPushButton(widget_3);
        close_btn->setObjectName(QString::fromUtf8("close_btn"));
        close_btn->setCursor(QCursor(Qt::PointingHandCursor));
        close_btn->setStyleSheet(QString::fromUtf8("border:none"));
        QIcon icon3;
        iconThemeName = QString::fromUtf8("://images/close.png");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon3 = QIcon::fromTheme(iconThemeName);
        } else {
            icon3.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        close_btn->setIcon(icon3);

        horizontalLayout_3->addWidget(close_btn);


        horizontalLayout_5->addLayout(horizontalLayout_3);


        verticalLayout_5->addWidget(widget_3);

        stackedWidget_main = new QStackedWidget(centralwidget);
        stackedWidget_main->setObjectName(QString::fromUtf8("stackedWidget_main"));
        page_4 = new QWidget();
        page_4->setObjectName(QString::fromUtf8("page_4"));
        verticalLayout_14 = new QVBoxLayout(page_4);
        verticalLayout_14->setObjectName(QString::fromUtf8("verticalLayout_14"));
        verticalLayout_13 = new QVBoxLayout();
        verticalLayout_13->setObjectName(QString::fromUtf8("verticalLayout_13"));
        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setSpacing(0);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        set_pos_btn = new QPushButton(page_4);
        set_pos_btn->setObjectName(QString::fromUtf8("set_pos_btn"));
        set_pos_btn->setMinimumSize(QSize(0, 25));
        set_pos_btn->setMaximumSize(QSize(16777215, 16777215));
        set_pos_btn->setStyleSheet(QString::fromUtf8("QPushButton:hover{\n"
"background-color:rgb(186, 189, 182);\n"
"border-bottom:2px solid rgb(67, 154, 246);\n"
"}\n"
"QPushButton:checked{\n"
"background-color:cyan;\n"
"border-bottom:2px solid white \n"
"}\n"
"QPushButton:pressed{\n"
"background-color:rgb(67, 154, 246)\n"
"}\n"
"QPushButton{\n"
"background-color:rgb(238, 238, 236);\n"
"border:none; \n"
"padding:0px 0px 0px 0px;\n"
"margin:0px 0px 0px 0px;\n"
"}"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/images/classes/SetInitialPose.png"), QSize(), QIcon::Normal, QIcon::Off);
        set_pos_btn->setIcon(icon4);

        horizontalLayout_11->addWidget(set_pos_btn);

        set_goal_btn = new QPushButton(page_4);
        set_goal_btn->setObjectName(QString::fromUtf8("set_goal_btn"));
        set_goal_btn->setMinimumSize(QSize(0, 25));
        set_goal_btn->setStyleSheet(QString::fromUtf8("QPushButton:hover{\n"
"background-color:rgb(186, 189, 182);\n"
"border-bottom:2px solid rgb(67, 154, 246);\n"
"}\n"
"QPushButton:checked{\n"
"background-color:cyan;\n"
"border-bottom:2px solid white \n"
"}\n"
"QPushButton:pressed{\n"
"background-color:rgb(67, 154, 246)\n"
"}\n"
"QPushButton{\n"
"background-color:rgb(238, 238, 236);\n"
"border:none; \n"
"padding:0px 0px 0px 0px;\n"
"margin:0px 0px 0px 0px;\n"
"}"));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/images/classes/SetGoal.png"), QSize(), QIcon::Normal, QIcon::Off);
        set_goal_btn->setIcon(icon5);

        horizontalLayout_11->addWidget(set_goal_btn);


        verticalLayout_13->addLayout(horizontalLayout_11);

        verticalLayout_build_map = new QVBoxLayout();
        verticalLayout_build_map->setSpacing(0);
        verticalLayout_build_map->setObjectName(QString::fromUtf8("verticalLayout_build_map"));
        widget_rviz = new QWidget(page_4);
        widget_rviz->setObjectName(QString::fromUtf8("widget_rviz"));
        widget_rviz->setMinimumSize(QSize(0, 100));
        widget_rviz->setStyleSheet(QString::fromUtf8("QWidget{\n"
"border-top: 5px solid qlineargradient(y0:0, y1:1,stop: 0 #ececef, stop: 1 white);\n"
"border-left: 5px solid qlineargradient(x0:0, x1:1,stop: 0 #ececef, stop: 1 white);\n"
" border-bottom: 5px solid qlineargradient(y0:0, y1:1,stop: 0 white, stop: 1  #ececef);\n"
"border-right: 5px solid qlineargradient(x0:0, x1:1,stop:  0 white, stop: 1 #ececef);\n"
"background-color: rgb(255,255,255);\n"
"}\n"
""));
        verticalLayout_16 = new QVBoxLayout(widget_rviz);
        verticalLayout_16->setObjectName(QString::fromUtf8("verticalLayout_16"));
        verticalLayout_rviz = new QVBoxLayout();
        verticalLayout_rviz->setObjectName(QString::fromUtf8("verticalLayout_rviz"));
        mapViz = new QGraphicsView(widget_rviz);
        mapViz->setObjectName(QString::fromUtf8("mapViz"));
        mapViz->setLayoutDirection(Qt::LeftToRight);
        mapViz->setStyleSheet(QString::fromUtf8("QGraphicsView{\n"
"border-top: 5px solid qlineargradient(y0:0, y1:1,stop: 0 #ececef, stop: 1 white);\n"
"border-left: 5px solid qlineargradient(x0:0, x1:1,stop: 0 #ececef, stop: 1 white);\n"
" border-bottom: 5px solid qlineargradient(y0:0, y1:1,stop: 0 white, stop: 1  #ececef);\n"
"border-right: 5px solid qlineargradient(x0:0, x1:1,stop:  0 white, stop: 1 #ececef);\n"
"background-color: rgb(255,255,255);\n"
"}\n"
""));
        mapViz->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        mapViz->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        verticalLayout_rviz->addWidget(mapViz);


        verticalLayout_16->addLayout(verticalLayout_rviz);


        verticalLayout_build_map->addWidget(widget_rviz);


        verticalLayout_13->addLayout(verticalLayout_build_map);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        label = new QLabel(page_4);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(40, 20));
        label->setMaximumSize(QSize(40, 20));

        horizontalLayout_12->addWidget(label);

        label_pos_map = new QLabel(page_4);
        label_pos_map->setObjectName(QString::fromUtf8("label_pos_map"));
        label_pos_map->setMinimumSize(QSize(200, 20));
        label_pos_map->setMaximumSize(QSize(200, 20));
        label_pos_map->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_12->addWidget(label_pos_map);

        label_5 = new QLabel(page_4);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(40, 20));
        label_5->setMaximumSize(QSize(40, 20));

        horizontalLayout_12->addWidget(label_5);

        label_pos_scene = new QLabel(page_4);
        label_pos_scene->setObjectName(QString::fromUtf8("label_pos_scene"));
        label_pos_scene->setMinimumSize(QSize(200, 20));
        label_pos_scene->setMaximumSize(QSize(200, 20));

        horizontalLayout_12->addWidget(label_pos_scene);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_3);


        verticalLayout_13->addLayout(horizontalLayout_12);


        verticalLayout_14->addLayout(verticalLayout_13);

        stackedWidget_main->addWidget(page_4);

        verticalLayout_5->addWidget(stackedWidget_main);


        gridLayout_3->addLayout(verticalLayout_5, 0, 1, 1, 1);


        verticalLayout_8->addLayout(gridLayout_3);


        verticalLayout_15->addLayout(verticalLayout_8);

        MainWindowDesign->setCentralWidget(centralwidget);

        retranslateUi(MainWindowDesign);
        QObject::connect(action_Quit, SIGNAL(triggered()), MainWindowDesign, SLOT(close()));

        stackedWidget_left->setCurrentIndex(0);
        stackedWidget_main->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindowDesign);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindowDesign)
    {
        MainWindowDesign->setWindowTitle(QCoreApplication::translate("MainWindowDesign", "ROS\344\272\272\346\234\272\344\272\244\344\272\222\350\275\257\344\273\266", nullptr));
        action_Quit->setText(QCoreApplication::translate("MainWindowDesign", "&Quit", nullptr));
#if QT_CONFIG(shortcut)
        action_Quit->setShortcut(QCoreApplication::translate("MainWindowDesign", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        action_Preferences->setText(QCoreApplication::translate("MainWindowDesign", "&\345\212\237\350\203\275", nullptr));
        actionAbout->setText(QCoreApplication::translate("MainWindowDesign", "&About", nullptr));
        actionAbout_Qt->setText(QCoreApplication::translate("MainWindowDesign", "About &Qt", nullptr));
        action_2->setText(QCoreApplication::translate("MainWindowDesign", "\350\256\276\347\275\256", nullptr));
        pushButton_i->setText(QCoreApplication::translate("MainWindowDesign", "i", nullptr));
#if QT_CONFIG(shortcut)
        pushButton_i->setShortcut(QCoreApplication::translate("MainWindowDesign", "I", nullptr));
#endif // QT_CONFIG(shortcut)
        pushButton_j->setText(QCoreApplication::translate("MainWindowDesign", "j", nullptr));
#if QT_CONFIG(shortcut)
        pushButton_j->setShortcut(QCoreApplication::translate("MainWindowDesign", "J", nullptr));
#endif // QT_CONFIG(shortcut)
        pushButton_s->setText(QCoreApplication::translate("MainWindowDesign", "STOP", nullptr));
        pushButton_l->setText(QCoreApplication::translate("MainWindowDesign", "l", nullptr));
#if QT_CONFIG(shortcut)
        pushButton_l->setShortcut(QCoreApplication::translate("MainWindowDesign", "L", nullptr));
#endif // QT_CONFIG(shortcut)
        pushButton_back->setText(QCoreApplication::translate("MainWindowDesign", ",", nullptr));
#if QT_CONFIG(shortcut)
        pushButton_back->setShortcut(QCoreApplication::translate("MainWindowDesign", ",", nullptr));
#endif // QT_CONFIG(shortcut)
        label_14->setText(QCoreApplication::translate("MainWindowDesign", "\350\247\222\351\200\237\345\272\246(cm/s)\357\274\232", nullptr));
        label_raw->setText(QCoreApplication::translate("MainWindowDesign", "100", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindowDesign", "\347\272\277\351\200\237\345\272\246(cm/s)\357\274\232", nullptr));
        label_linear->setText(QCoreApplication::translate("MainWindowDesign", "50", nullptr));
        label_speed->setText(QCoreApplication::translate("MainWindowDesign", "     OriginBot_Speed is 0CM/S", nullptr));
        label_time->setText(QCoreApplication::translate("MainWindowDesign", "00:00:00", nullptr));
        pushButton_status->setText(QString());
        label_10->setText(QString());
        min_btn->setText(QString());
        max_btn->setText(QString());
        close_btn->setText(QString());
        set_pos_btn->setText(QCoreApplication::translate("MainWindowDesign", "\350\256\276\347\275\256\345\257\274\350\210\252\345\210\235\345\247\213\347\202\271", nullptr));
        set_goal_btn->setText(QCoreApplication::translate("MainWindowDesign", "\350\256\276\347\275\256\345\215\225\347\202\271\345\257\274\350\210\252", nullptr));
        label->setText(QCoreApplication::translate("MainWindowDesign", "map:", nullptr));
        label_pos_map->setText(QString());
        label_5->setText(QCoreApplication::translate("MainWindowDesign", "scene:", nullptr));
        label_pos_scene->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindowDesign: public Ui_MainWindowDesign {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
