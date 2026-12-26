cmake_minimum_required(VERSION 3.14)

project(LabListProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(run_tests
    tests/test_singly_list.cpp
    tests/test_stack.cpp
    tests/test_queue.cpp
    tests/test_task2.cpp
    tests/test_task_stack.cpp
    task_stack.cpp
)

target_include_directories(run_tests PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/includes
)

target_link_libraries(run_tests PRIVATE
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(run_tests)

add_executable(main_app 
    main.cpp 
    task_stack.cpp
)

target_include_directories(main_app PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/includes
)