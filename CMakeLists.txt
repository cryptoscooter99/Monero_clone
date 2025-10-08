cmake_minimum_required(VERSION 3.5)
project(feather_mvp)

# Enable Qt's meta‑object compiler (MOC), resource compiler (RCC) and user interface compiler (UIC)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# Require C++11 for compatibility with Qt 5/6
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find the QtWidgets module.  Qt5 is used here but Qt6 should work as well.
find_package(Qt5 COMPONENTS Widgets REQUIRED)

# Collect source files
set(SOURCE_FILES
    src/main.cpp
    src/MainWindow.cpp
    src/SettingsDialog.cpp
    src/utils/config.cpp
    src/wallet.cpp
)

# Create the executable
add_executable(feather_mvp ${SOURCE_FILES})

# Add include directories
target_include_directories(feather_mvp PRIVATE src src/utils)

# Link against Qt libraries
target_link_libraries(feather_mvp Qt5::Widgets)