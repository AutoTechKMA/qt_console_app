cmake_minimum_required(VERSION 3.19)
project(HelloCMake LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(HelloCMake
    main.cpp
)

target_link_libraries(HelloCMake
    PRIVATE
        Qt::Core
)

include(GNUInstallDirs)

install(TARGETS HelloCMake
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
