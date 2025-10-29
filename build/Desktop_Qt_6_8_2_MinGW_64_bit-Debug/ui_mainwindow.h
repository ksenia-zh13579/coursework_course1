/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *action_name;
    QAction *action_redact;
    QAction *action_logout;
    QAction *action_save;
    QAction *action_pills;
    QAction *action_doctors;
    QAction *action_appointments;
    QAction *action_settings;
    QWidget *centralwidget;
    QCalendarWidget *calendarWidget;
    QScrollArea *scrollArea_events_list;
    QWidget *scrollAreaWidgetContents;
    QLabel *label_events_list;
    QMenuBar *menubar;
    QMenu *menu_profile;
    QMenu *menu_menu;
    QMenu *menu_settings;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(556, 311);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 255, 255);\n"
"color: rgb(0, 0, 127);"));
        action_name = new QAction(MainWindow);
        action_name->setObjectName("action_name");
        action_name->setEnabled(true);
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::AddressBookNew));
        action_name->setIcon(icon);
        action_redact = new QAction(MainWindow);
        action_redact->setObjectName("action_redact");
        action_redact->setCheckable(false);
        QIcon icon1(QIcon::fromTheme(QIcon::ThemeIcon::MailMessageNew));
        action_redact->setIcon(icon1);
        action_logout = new QAction(MainWindow);
        action_logout->setObjectName("action_logout");
        action_logout->setCheckable(false);
        QIcon icon2(QIcon::fromTheme(QIcon::ThemeIcon::SystemLogOut));
        action_logout->setIcon(icon2);
        action_save = new QAction(MainWindow);
        action_save->setObjectName("action_save");
        action_save->setCheckable(false);
        QIcon icon3(QIcon::fromTheme(QIcon::ThemeIcon::DocumentSave));
        action_save->setIcon(icon3);
        action_pills = new QAction(MainWindow);
        action_pills->setObjectName("action_pills");
        action_pills->setCheckable(false);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pills1.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_pills->setIcon(icon4);
        action_doctors = new QAction(MainWindow);
        action_doctors->setObjectName("action_doctors");
        action_doctors->setCheckable(false);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/doctors1.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_doctors->setIcon(icon5);
        action_appointments = new QAction(MainWindow);
        action_appointments->setObjectName("action_appointments");
        action_appointments->setCheckable(false);
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/hospital1.jpg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_appointments->setIcon(icon6);
        action_settings = new QAction(MainWindow);
        action_settings->setObjectName("action_settings");
        action_settings->setCheckable(false);
        QIcon icon7(QIcon::fromTheme(QIcon::ThemeIcon::DocumentProperties));
        action_settings->setIcon(icon7);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        calendarWidget = new QCalendarWidget(centralwidget);
        calendarWidget->setObjectName("calendarWidget");
        calendarWidget->setGeometry(QRect(0, 0, 281, 221));
        calendarWidget->setGridVisible(true);
        scrollArea_events_list = new QScrollArea(centralwidget);
        scrollArea_events_list->setObjectName("scrollArea_events_list");
        scrollArea_events_list->setGeometry(QRect(280, 0, 231, 221));
        QFont font;
        font.setPointSize(11);
        scrollArea_events_list->setFont(font);
        scrollArea_events_list->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOn);
        scrollArea_events_list->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOn);
        scrollArea_events_list->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustToContents);
        scrollArea_events_list->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 212, 202));
        scrollArea_events_list->setWidget(scrollAreaWidgetContents);
        label_events_list = new QLabel(centralwidget);
        label_events_list->setObjectName("label_events_list");
        label_events_list->setGeometry(QRect(300, 90, 211, 201));
        QFont font1;
        font1.setPointSize(9);
        label_events_list->setFont(font1);
        label_events_list->setFrameShape(QFrame::Shape::WinPanel);
        label_events_list->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        label_events_list->setWordWrap(true);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 556, 18));
        menu_profile = new QMenu(menubar);
        menu_profile->setObjectName("menu_profile");
        menu_menu = new QMenu(menubar);
        menu_menu->setObjectName("menu_menu");
        menu_settings = new QMenu(menubar);
        menu_settings->setObjectName("menu_settings");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menu_profile->menuAction());
        menubar->addAction(menu_menu->menuAction());
        menubar->addAction(menu_settings->menuAction());
        menu_profile->addAction(action_name);
        menu_profile->addAction(action_redact);
        menu_profile->addAction(action_logout);
        menu_profile->addAction(action_save);
        menu_menu->addAction(action_pills);
        menu_menu->addAction(action_doctors);
        menu_menu->addAction(action_appointments);
        menu_settings->addAction(action_settings);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MedManager", nullptr));
        action_name->setText(QCoreApplication::translate("MainWindow", "\320\230\320\274\321\217", nullptr));
        action_redact->setText(QCoreApplication::translate("MainWindow", "&\320\240\320\265\320\264\320\260\320\272\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
        action_redact->setIconText(QCoreApplication::translate("MainWindow", "&\320\240\320\265\320\264\320\260\320\272\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
#if QT_CONFIG(tooltip)
        action_redact->setToolTip(QCoreApplication::translate("MainWindow", "&\320\240\320\265\320\264\320\260\320\272\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
#endif // QT_CONFIG(tooltip)
        action_logout->setText(QCoreApplication::translate("MainWindow", "&\320\222\321\213\320\271\321\202\320\270", nullptr));
        action_save->setText(QCoreApplication::translate("MainWindow", "&\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
        action_pills->setText(QCoreApplication::translate("MainWindow", "\320\233\320\265\320\272\320\260\321\200\321\201\321\202\320\262\320\260", nullptr));
        action_doctors->setText(QCoreApplication::translate("MainWindow", "\320\222\321\200\320\260\321\207\320\270", nullptr));
        action_appointments->setText(QCoreApplication::translate("MainWindow", "\320\222\320\270\320\267\320\270\321\202\321\213", nullptr));
        action_settings->setText(QCoreApplication::translate("MainWindow", "\320\235\320\260\321\201\321\202\321\200\320\276\320\271\320\272\320\270", nullptr));
        label_events_list->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\320\261\320\265\321\200\320\265\321\202\320\265 \320\264\320\260\321\202\321\203", nullptr));
        menu_profile->setTitle(QCoreApplication::translate("MainWindow", "\320\237\321\200\320\276\321\204\320\270\320\273\321\214", nullptr));
        menu_menu->setTitle(QCoreApplication::translate("MainWindow", "\320\234\320\265\320\275\321\216", nullptr));
        menu_settings->setTitle(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\277\320\276\320\273\320\275\320\270\321\202\320\265\320\273\321\214\320\275\320\276", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
