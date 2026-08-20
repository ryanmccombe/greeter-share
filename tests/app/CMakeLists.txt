#<cmake>
cmake_minimum_required(VERSION 3.23)
find_package(GTest REQUIRED)

add_executable(GreeterAppTests test_app.cpp)

target_link_libraries(GreeterAppTests PRIVATE
  GreeterAppLogic
  GTest::gtest_main
)

gtest_discover_tests(GreeterAppTests
  PROPERTIES LABELS "application"
)