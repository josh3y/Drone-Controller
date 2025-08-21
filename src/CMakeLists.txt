cmake_minimum_required(VERSION 3.27)
project(DroneController)

set(CMAKE_CXX_STANDARD 17)

add_executable(DroneController
        main.cpp
        controller.cpp
        position.cpp
        position.cpp
        avoidObstacle.cpp
)
