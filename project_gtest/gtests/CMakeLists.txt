include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/609281088cfefc76f9d0ce82e1ff6c30cc3591e5.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

set(TASK_SRCS
    ../task3_equation.cpp
    ../task4_time_diff.cpp
    ../task5_points.cpp
    ../task6_calc.cpp
    ../task7_binary_ones.cpp
    ../task8_fence.cpp
)

add_executable(tests tests.cpp ${TASK_SRCS})
target_include_directories(tests PUBLIC ${CMAKE_SOURCE_DIR})
target_link_libraries(tests PUBLIC gtest gtest_main)