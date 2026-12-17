cmake_minimum_required(VERSION 3.16)
project(tigl_consumer CXX)

# C API
find_package(tigl3 CONFIG REQUIRED)

add_executable(tigl_consumer main.cpp)
target_link_libraries(tigl_consumer PRIVATE tigl3)

# C++ API: tigl3_cpp-config.cmake has to provide all targets it links (OpenCASCADE, Boost::boost).
# tigl3_cpp only carries the headers and their dependencies, the symbols come from tigl3.
find_package(tigl3_cpp CONFIG REQUIRED)

add_executable(tigl_cpp_consumer main_cpp.cpp)
target_link_libraries(tigl_cpp_consumer PRIVATE tigl3 tigl3_cpp)
