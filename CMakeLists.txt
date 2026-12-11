cmake_minimum_required(VERSION 3.15) # Проверка версии CMake.
project(my-cpp-project)              # имя всего проекта

set(CMAKE_CXX_STANDARD 20)           # устанавливаем 20 стандарт языка

# Общая библиотека funk для всех лабораторных.
# funk.hpp будет виден всем, кто подключает эту библиотеку.
add_library(funk STATIC funk.cpp funk.hpp)
target_include_directories(funk PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Подключаем все лабораторные как подпроекты.
add_subdirectory(labaratornaya1)
add_subdirectory(labaratornaya2)
add_subdirectory(labaratornaya3)
add_subdirectory(labaratornaya4)
add_subdirectory(labaratornaya5)
add_subdirectory(labaratornaya6)
add_subdirectory(labaratornaya7)
add_subdirectory(labaratornaya8)
