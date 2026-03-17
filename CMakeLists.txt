cmake_minimum_required(VERSION 4.0)
project(HASHPracticaEDA)

set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_executable(HASHPracticaEDA
        src/main.cpp
        src/ConjuntoDatos.cpp
        src/QuickSort.cpp
        src/heapSort.cpp
        src/avl_redBlack.cpp
        src/menu.cpp
)