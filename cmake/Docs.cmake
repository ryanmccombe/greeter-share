#<cmake>
cmake_minimum_required(VERSION 3.23)

find_package(Doxygen)
if(Doxygen_FOUND)
  message(STATUS "Found Doxygen Version "
    "${DOXYGEN_VERSION} at ${DOXYGEN_EXECUTABLE}")

  configure_file( #<h>
    "${PROJECT_SOURCE_DIR}/docs/Doxyfile.in" #<h>
    "${CMAKE_CURRENT_BINARY_DIR}/Doxyfile" #<h>
    @ONLY #<h>
  ) #<h>

  doxygen_add_docs(docs #<h>
    CONFIG_FILE "${CMAKE_CURRENT_BINARY_DIR}/Doxyfile" #<h>
    COMMENT "Generating API documentation with Doxygen..."#<h>
  ) #<h>
endif()