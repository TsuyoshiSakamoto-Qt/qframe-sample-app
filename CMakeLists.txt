cmake_minimum_required(VERSION 3.19)
project(QFrameSample LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(QFrameSample
    WIN32 MACOSX_BUNDLE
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

target_link_libraries(QFrameSample
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS QFrameSample
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET QFrameSample
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
