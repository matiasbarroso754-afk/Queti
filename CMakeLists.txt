cmake_minimum_required(VERSION 3.18)
project(LeonidaLite CXX)

set(CMAKE_CXX_STANDARD 17)

# Fuentes de AML (logger, config) que el mod necesita para enlazar
file(GLOB AML_SOURCES deps/AML/mod/*.cpp)

add_library(LeonidaLite SHARED src/main.cpp ${AML_SOURCES})

# Cabeceras de AML: se bajan en deps/AML (ver build.yml)
target_include_directories(LeonidaLite PRIVATE deps/AML)
target_link_libraries(LeonidaLite PRIVATE log)
