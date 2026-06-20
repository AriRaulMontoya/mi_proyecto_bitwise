cmake_minimum_required(VERSION 3.10)
project(BitwiseProject)

# Usamos el estándar C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Indicamos dónde están los archivos de cabecera (.h)
include_directories(include)

# Compilamos el código para crear el ejecutable
add_executable(bitwise_test src/main.cpp)