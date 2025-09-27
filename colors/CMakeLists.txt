# CMakeList.txt : CMake project for colors, include source and define
# project specific logic here.
#

add_executable (colors "bgcolors.h", "textcolors.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET colors PROPERTY CXX_STANDARD 20)
endif()


