/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QToolButton *btn_artist;
    QToolButton *btn_code;
    QToolButton *btn_task;
    QToolButton *btn_honor;
    QToolButton *btn_setting;
    QSpacerItem *verticalSpacer;
    QStackedWidget *stackedWidget;
    QWidget *page_1_artist;
    QPushButton *pushButton;
    QWidget *page_2_code;
    QPushButton *pushButton_2;
    QWidget *page_3_task;
    QPushButton *pushButton_3;
    QWidget *page_4_honor;
    QPushButton *pushButton_4;
    QWidget *page_5_setting;
    QPushButton *pushButton_5;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/System_icon.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 2, -1, 2);
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
        widget->setSizePolicy(sizePolicy);
        widget->setMinimumSize(QSize(80, 72));
        widget->setMaximumSize(QSize(16777215, 16777215));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        btn_artist = new QToolButton(widget);
        btn_artist->setObjectName("btn_artist");
        btn_artist->setMinimumSize(QSize(60, 60));
        btn_artist->setMaximumSize(QSize(80, 84));
        QFont font;
        font.setFamilies({QString::fromUtf8("Microsoft YaHei UI")});
        font.setPointSize(11);
        btn_artist->setFont(font);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/image/artist.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_artist->setIcon(icon1);
        btn_artist->setIconSize(QSize(64, 64));
        btn_artist->setCheckable(true);
        btn_artist->setChecked(false);
        btn_artist->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btn_artist);

        btn_code = new QToolButton(widget);
        btn_code->setObjectName("btn_code");
        btn_code->setMinimumSize(QSize(60, 60));
        btn_code->setMaximumSize(QSize(80, 84));
        btn_code->setFont(font);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/image/code.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_code->setIcon(icon2);
        btn_code->setIconSize(QSize(64, 64));
        btn_code->setCheckable(true);
        btn_code->setChecked(false);
        btn_code->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btn_code);

        btn_task = new QToolButton(widget);
        btn_task->setObjectName("btn_task");
        btn_task->setMinimumSize(QSize(60, 60));
        btn_task->setMaximumSize(QSize(80, 84));
        btn_task->setFont(font);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/image/task_collaboration.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_task->setIcon(icon3);
        btn_task->setIconSize(QSize(64, 64));
        btn_task->setCheckable(true);
        btn_task->setChecked(false);
        btn_task->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btn_task);

        btn_honor = new QToolButton(widget);
        btn_honor->setObjectName("btn_honor");
        btn_honor->setMinimumSize(QSize(60, 60));
        btn_honor->setMaximumSize(QSize(80, 84));
        btn_honor->setFont(font);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/image/honor_wall.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_honor->setIcon(icon4);
        btn_honor->setIconSize(QSize(64, 64));
        btn_honor->setCheckable(true);
        btn_honor->setChecked(false);
        btn_honor->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btn_honor);

        btn_setting = new QToolButton(widget);
        btn_setting->setObjectName("btn_setting");
        btn_setting->setMinimumSize(QSize(60, 60));
        btn_setting->setMaximumSize(QSize(80, 84));
        btn_setting->setFont(font);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/image/settings.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_setting->setIcon(icon5);
        btn_setting->setIconSize(QSize(64, 64));
        btn_setting->setCheckable(true);
        btn_setting->setChecked(false);
        btn_setting->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextUnderIcon);

        verticalLayout->addWidget(btn_setting);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        verticalLayout->setStretch(5, 100);

        horizontalLayout->addWidget(widget);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        page_1_artist = new QWidget();
        page_1_artist->setObjectName("page_1_artist");
        pushButton = new QPushButton(page_1_artist);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(530, 100, 80, 23));
        stackedWidget->addWidget(page_1_artist);
        page_2_code = new QWidget();
        page_2_code->setObjectName("page_2_code");
        pushButton_2 = new QPushButton(page_2_code);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(460, 220, 80, 23));
        stackedWidget->addWidget(page_2_code);
        page_3_task = new QWidget();
        page_3_task->setObjectName("page_3_task");
        pushButton_3 = new QPushButton(page_3_task);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(430, 210, 80, 23));
        stackedWidget->addWidget(page_3_task);
        page_4_honor = new QWidget();
        page_4_honor->setObjectName("page_4_honor");
        pushButton_4 = new QPushButton(page_4_honor);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(470, 210, 80, 23));
        stackedWidget->addWidget(page_4_honor);
        page_5_setting = new QWidget();
        page_5_setting->setObjectName("page_5_setting");
        pushButton_5 = new QPushButton(page_5_setting);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(360, 280, 80, 23));
        stackedWidget->addWidget(page_5_setting);

        horizontalLayout->addWidget(stackedWidget);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btn_artist->setText(QCoreApplication::translate("MainWindow", "\347\276\216\346\234\257\346\225\210\346\236\234", nullptr));
        btn_code->setText(QCoreApplication::translate("MainWindow", "\344\273\243\347\240\201/ui", nullptr));
        btn_task->setText(QCoreApplication::translate("MainWindow", "\344\273\273\345\212\241\345\215\217\345\220\214", nullptr));
        btn_honor->setText(QCoreApplication::translate("MainWindow", "\350\215\243\350\252\211\345\242\231", nullptr));
        btn_setting->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\350\256\276\347\275\256", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
