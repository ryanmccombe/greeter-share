#<cmake>
cmake_minimum_required(VERSION 3.23)
add_library(GreeterLib)

target_compile_features(GreeterLib PUBLIC cxx_std_20)

target_sources(GreeterLib
  PRIVATE
    src/Greeter.cpp
    src/ChronoDateProvider.cpp#<h>
  PUBLIC
    FILE_SET public_headers
    TYPE HEADERS
    BASE_DIRS "include/"
    FILES
      "include/greeter/Greeter.h"
)
