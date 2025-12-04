# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Release")
  file(REMOVE_RECURSE
  "CMakeFiles\\ProyectoPR_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\ProyectoPR_autogen.dir\\ParseCache.txt"
  "ProyectoPR_autogen"
  )
endif()
