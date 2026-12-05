cmake_minimum_required(VERSION 3.15) # Проверка версии CMake.
									 # Если версия установленой программы
									 # старее указаной, произайдёт аварийный выход.

set(PROJECT_NAME labaratornaya4) 			 # задать значение PROJECT_NAME		 
project("${PROJECT_NAME}")           # установить имя проекта


set(CMAKE_CXX_STANDARD 20)			 # устанавливаем 20 стандарт языка

# Сказать программе, что должен быть исполняемый файл
add_executable("${PROJECT_NAME}" main.cpp labaratornaya4.cpp labaratornaya4.hpp)
target_link_libraries(labaratornaya4 PRIVATE funk)

