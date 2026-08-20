#<cmake>
cmake_minimum_required(VERSION 3.23)
find_package(GTest REQUIRED)

add_executable(GreeterLibTests test_greeter.cpp)

target_link_libraries(GreeterLibTests PRIVATE
  GreeterLib
  GTest::gtest
  GTest::gmock
  GTest::gmock_main
)

gtest_discover_tests(GreeterLibTests
  # Label all discovered tests as library tests
  PROPERTIES LABELS "library"
  # ENVIRONMENT "ASAN_OPTIONS=detect_stack_use_after_return=1" #<h>
)
