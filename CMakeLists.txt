#<cmake>
cmake_minimum_required(VERSION 3.23)
project(Greeter VERSION 1.0)

include(cmake/Coverage.cmake)
include(cmake/Sanitize.cmake)
include(cmake/Tidy.cmake)

add_subdirectory(app)
add_subdirectory(greeter)

enable_testing()
add_subdirectory(tests)
add_subdirectory(benchmarks)

set(CPACK_ARCHIVE_COMPONENT_INSTALL ON)
set(CPACK_WIX_UPGRADE_GUID "c8288165-c0b1-4c9a-ba61-877175be0b5a")
set(CPACK_WIX_LICENSE_RTF "${CMAKE_SOURCE_DIR}/license.rtf")
include(CPack)

cpack_add_component(Development
  DISPLAY_NAME "The Greeter Library"
  DESCRIPTION "Compiled Library, Header Files, and CMake Configuration Files"
)

cpack_add_component(Application
  DISPLAY_NAME "The Greeter Application"
  DESCRIPTION "An application that says hello to the user"
)

install(FILES
  ${CMAKE_SOURCE_DIR}/Documentation.pdf
  DESTINATION "docs"
  COMPONENT Documentation
)

cpack_add_component_group(SupportingFiles
  DISPLAY_NAME "Supporting Files"
  DESCRIPTION "Additional optional content"
  PARENT_GROUP "" # Top-level group
  EXPANDED # Expanded by default in the installer UI
)

cpack_add_component(Documentation
  DISPLAY_NAME "Greeter Documentation"
  DESCRIPTION "A PDF file explaining how to use the application"
  GROUP SupportingFiles
)

# Alternatively:
set(CPACK_COMPONENT_Documentation_GROUP SupportingFiles)