cmake_minimum_required(VERSION 4.4)

project(swaytheme LANGUAGES CXX)

include(GNUInstallDirs)

set(QT_PLUGIN_INSTALL_DIR "${CMAKE_INSTALL_LIBDIR}/qt6/plugins"
    CACHE PATH "Directory where Qt plugins are installed")

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS
    Core
    CorePrivate
    Gui
    GuiPrivate
)

qt_standard_project_setup()

qt_add_plugin(swaytheme
    CLASS_NAME SwayThemePlugin
    swaytheme.cpp
)

target_link_libraries(swaytheme PUBLIC
    Qt6::Core
    Qt6::CorePrivate 
    Qt6::Gui
    Qt6::GuiPrivate 
)

install(TARGETS swaytheme
    LIBRARY DESTINATION "${QT_PLUGIN_INSTALL_DIR}/platformthemes"
)
