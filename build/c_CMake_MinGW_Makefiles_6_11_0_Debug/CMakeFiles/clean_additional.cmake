# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "3DModel_ManagerSystem_autogen"
  "CMakeFiles\\3DModel_ManagerSystem_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\3DModel_ManagerSystem_autogen.dir\\ParseCache.txt"
  )
endif()
