#<cmake>
cmake_minimum_required(VERSION 3.23)
project(Greeter)

include(cmake/Coverage.cmake)
include(cmake/Sanitize.cmake)
include(cmake/Tidy.cmake)

add_subdirectory(app)
add_subdirectory(greeter)

enable_testing()
add_subdirectory(tests)

add_subdirectory(benchmarks)