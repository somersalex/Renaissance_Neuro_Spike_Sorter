# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Release")
  file(REMOVE_RECURSE
  "CMakeFiles\\Renaissance-Neuro_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Renaissance-Neuro_autogen.dir\\ParseCache.txt"
  "Renaissance-Neuro_autogen"
  )
endif()
