cmake_minimum_required(VERSION 3.14)
project(Lab7_Assert CXX)
set(CMAKE_CXX_STANDARD 17)

# Собираем логику, тесты с assert и main в один исполняемый файл
add_executable(run_assert main.cpp broom.cpp tests_assert.cpp)