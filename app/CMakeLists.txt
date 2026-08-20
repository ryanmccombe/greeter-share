cmake_minimum_required(VERSION 3.23)

add_library(GreeterAppLogic src/run.cpp)
find_package(spdlog CONFIG REQUIRED)

target_link_libraries(GreeterAppLogic PRIVATE
  GreeterLib
  spdlog::spdlog
)

target_sources(GreeterAppLogic PUBLIC
  FILE_SET HEADERS
  BASE_DIRS "include"
  FILES "include/app/run.h"
)

add_executable(GreeterApp src/main.cpp)
target_link_libraries(GreeterApp PRIVATE GreeterAppLogic)

include(GNUInstallDirs)
install(
  TARGETS GreeterApp
  DESTINATION ${CMAKE_INSTALL_BINDIR}
  COMPONENT Application
)

install(
  TARGETS GreeterApp
  RUNTIME_DEPENDENCIES
  PRE_EXCLUDE_REGEXES ".*"
  PRE_INCLUDE_REGEXES ".*fmt.*" ".*spdlog.*"
  DESTINATION ${CMAKE_INSTALL_BINDIR}
  COMPONENT Application
)