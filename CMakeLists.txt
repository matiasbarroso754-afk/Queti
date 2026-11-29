cmake_minimum_required(VERSION 3.18)
project(LeonidaLite CXX)

set(CMAKE_CXX_STANDARD 17)
add_library(LeonidaLite SHARED src/main.cpp)

# Cabeceras de AML: se bajan en deps/AML (ver build.yml)
target_include_directories(LeonidaLite PRIVATE deps/AML)
target_link_libraries(LeonidaLite PRIVATE log)
