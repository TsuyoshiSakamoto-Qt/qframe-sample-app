# qmakeでビルドするためのプロジェクトファイル
# （CMake/Ninjaではなく、従来のMakefile/nmake/jomでビルドしたい場合に使用）
# Qt 5.15 / Qt 6 のどちらでもビルド可能

QT += core widgets

CONFIG += c++17

TARGET = QFrameSample
TEMPLATE = app

SOURCES += \
    main.cpp \
    dialog.cpp \
    userinfoframe.cpp \
    contactframe.cpp \
    preferencesframe.cpp \
    settingsframe.cpp \
    style.cpp \
    placeholdertableview.cpp \
    resultframe.cpp

HEADERS += \
    dialog.h \
    userinfoframe.h \
    contactframe.h \
    preferencesframe.h \
    settingsframe.h \
    style.h \
    placeholdertableview.h \
    resultframe.h

# 日本語コメントを含むソースをMSVCが正しく解釈できるようにする
# （CMake版のCMakeLists.txtと同様の対応。MinGW/GCC/Clangでは不要）
msvc {
    QMAKE_CXXFLAGS += /utf-8
}

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
