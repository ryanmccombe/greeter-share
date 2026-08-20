#<cmake>
cmake_minimum_required(VERSION 3.23)

add_library(GreeterAppLogic src/run.cpp)
find_package(spdlog CONFIG REQUIRED)#<h>

target_link_libraries(GreeterAppLogic PRIVATE
  GreeterLib
  spdlog::spdlog#<h>
)

target_sources(GreeterAppLogic PUBLIC
  FILE_SET HEADERS
  BASE_DIRS "include"
  FILES "include/app/run.h"
)

add_executable(GreeterApp src/main.cpp)
target_link_libraries(GreeterApp PRIVATE GreeterAppLogic)
