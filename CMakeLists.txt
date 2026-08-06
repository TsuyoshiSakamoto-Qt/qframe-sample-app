cmake_minimum_required(VERSION 3.19)
project(QFrameSample LANGUAGES CXX)

# Qt6があれば優先し、無ければQt5を使う（Qt 5.15 / Qt 6.5以降のどちらでもビルド可能にする）
find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core Widgets)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

# ソースコード内の日本語コメントをMSVCが正しく読めるようにする
# （Qt6ではQt6::Platformが自動で付与するが、Qt5では付与されないため明示的に指定する）
if(MSVC)
    add_compile_options(/utf-8)
endif()

set(APP_SOURCES
    main.cpp
    dialog.cpp
    dialog.h
    userinfoframe.cpp
    userinfoframe.h
    contactframe.cpp
    contactframe.h
    preferencesframe.cpp
    preferencesframe.h
    settingsframe.cpp
    settingsframe.h
    style.cpp
    style.h
    placeholdertableview.cpp
    placeholdertableview.h
    resultframe.cpp
    resultframe.h
)

if(QT_VERSION_MAJOR EQUAL 6)
    # Qt6用のプロジェクト設定・実行ファイル作成
    qt_standard_project_setup()

    qt_add_executable(QFrameSample
        WIN32 MACOSX_BUNDLE
        ${APP_SOURCES}
    )
else()
    # Qt5用の実行ファイル作成（qt_add_executable相当の設定を手動で行う）
    add_executable(QFrameSample
        WIN32 MACOSX_BUNDLE
        ${APP_SOURCES}
    )
endif()

target_link_libraries(QFrameSample
    PRIVATE
        Qt${QT_VERSION_MAJOR}::Core
        Qt${QT_VERSION_MAJOR}::Widgets
)

install(TARGETS QFrameSample
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    # qt_generate_deploy_app_script()はQt6専用のため、Qt6の場合のみ実行する
    qt_generate_deploy_app_script(
        TARGET QFrameSample
        OUTPUT_SCRIPT deploy_script
        NO_UNSUPPORTED_PLATFORM_ERROR
    )
    install(SCRIPT ${deploy_script})
endif()
