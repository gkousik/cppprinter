cmake_minimum_required(VERSION 3.10)
project(cppprinter VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Header-only library
add_library(cppprinter INTERFACE)
target_include_directories(cppprinter INTERFACE 
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

# Demo executable
add_executable(demo examples/demo.cpp)
target_link_libraries(demo PRIVATE cppprinter)
