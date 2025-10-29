QT       += core gui multimedia

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    appointment.cpp \
    doctor.cpp \
    event.cpp \
    logindialog.cpp \
    main.cpp \
    mainwindow.cpp \
    appointmentsdialog.cpp \
    doctorsdialog.cpp \
    pill.cpp \
    pillsdialog.cpp \
    redactdialog.cpp \
    registrationdialog.cpp \
    settingsdialog.cpp \
    user.cpp

HEADERS += \
    appointment.h \
    doctor.h \
    event.h \
    logindialog.h \
    mainwindow.h \
    appointmentsdialog.h \
    doctorsdialog.h \
    pill.h \
    pillsdialog.h \
    redactdialog.h \
    registrationdialog.h \
    settingsdialog.h \
    user.h

FORMS += \
    logindialog.ui \
    mainwindow.ui \
    appointmentsdialog.ui \
    doctorsdialog.ui \
    pillsdialog.ui \
    redactdialog.ui \
    registrationdialog.ui \
    settingsdialog.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    application_res.qrc \
    application_res.qrc
