cmake_minimum_required(VERSION 3.10)
project(gandhi_api)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)
include_directories(${PROJECT_SOURCE_DIR}/external/crow/include)

# Encuentra la librería de hilos
find_package(Threads REQUIRED)

add_executable(api
    src/main.cpp
    src/controllers/client_controller.cpp
)

# Enlaza pthreads (requerido por Boost y Crow)
target_link_libraries(api PRIVATE Threads::Threads)
