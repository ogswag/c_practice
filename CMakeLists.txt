cmake_minimum_required(VERSION 3.10)
project(CPrograms C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Compiler flags
add_compile_options(-Wall -Wextra -O3)

# Find all .c files in the current directory
file(GLOB C_SOURCES "*.c")

# Build each executable
foreach(source_file ${C_SOURCES})
    # Get filename without directory and extension
    get_filename_component(exec_name ${source_file} NAME_WE)

    # Create executable
    add_executable(${exec_name} ${source_file})
endforeach()
