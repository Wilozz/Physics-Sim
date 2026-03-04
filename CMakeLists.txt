cmake_minimum_required(VERSION 3.10)
project(PhysicsSim)

# Use C++ 17 (a modern version of the language)
set(CMAKE_CXX_STANDARD 17)

# Tell CMake to find the Raylib library you installed via Homebrew
find_package(raylib REQUIRED)

# Create the final app using the code in src/main.cpp
add_executable(PhysicsSim src/Main.cpp src/Ball.cpp src/Environment.cpp src/Button.cpp)

# "Link" Raylib to your app so you can actually draw things
target_link_libraries(PhysicsSim raylib)

target_include_directories(PhysicsSim PRIVATE include)