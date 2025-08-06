cmake_minimum_required(VERSION 3.14)
project(matlabXport)


add_library(matlabXport_lib
  src/matlabXport.cc  
)

# Include-directories 
target_include_directories(matlabXport_lib
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Example files 
set(EXAMPLE_FILES
  example/matlabXport_example.cc
)

foreach(SOURCE_FILE ${EXAMPLE_FILES})
  get_filename_component(EXECUTABLE_NAME ${SOURCE_FILE} NAME_WE)
  add_executable(${EXECUTABLE_NAME} ${SOURCE_FILE})

  target_link_libraries(${EXECUTABLE_NAME}
    matlabXport_lib
  )
endforeach()
