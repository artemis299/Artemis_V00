
cmake_minimum_required(VERSION 3.20)

project(ARTEMIS VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(artemis
    src/main.cpp
    src/engine.cpp
    src/emotion.cpp
    src/memory.cpp
)

target_include_directories(artemis PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

if(WIN32)
    target_compile_definitions(artemis PRIVATE
        NOMINMAX
        WIN32_LEAN_AND_MEAN
    )
endif()
