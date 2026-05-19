cmake_minimum_required(VERSION 3.14)
project(MoneyPairHierarchy)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Компоненти бізнес-логіки
set(CORE_SOURCES
        Pair.cpp
        Money.cpp
)

# Виконуваний файл лабораторної
add_executable(MainApp main.cpp ${CORE_SOURCES})

# Інтеграція Google Test
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Виконуваний файл тестів
add_executable(UnitTest UnitTest.cpp ${CORE_SOURCES})
target_link_libraries(UnitTest GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(UnitTest)