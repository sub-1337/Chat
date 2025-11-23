cmake_minimum_required(VERSION 3.16)
project(QtHello LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTOMOC ON)  # Автоматически обрабатывать moc (метаобъекты Qt)
set(CMAKE_AUTORCC ON)  # Для ресурсов .qrc
set(CMAKE_AUTOUIC ON)  # Для .ui файлов из Qt Designer

find_package(Qt6 REQUIRED COMPONENTS Widgets)  # Или Qt5, если используешь Qt5

set(CMAKE_BUILD_TYPE Debug)
add_executable(QtHello src/main.cpp)
target_link_libraries(QtHello PRIVATE Qt6::Widgets)