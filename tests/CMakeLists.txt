cmake_minimum_required(VERSION 3.22)

project(tests LANGUAGES CXX C)

# Enable coverage
if(${ENABLE_COVERAGE})
  message("#################### Coverage Enabled ####################")
  set(GCOV_LINK_FLAGS "--coverage -O0 -g")
  set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} ${GCOV_LINK_FLAGS}")
  set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} ${GCOV_LINK_FLAGS}")
endif()

set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set target directory
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/../bin/)

# Include SourceFiles.cmake to access the SOURCEFILES and INCLUDEDIRS variables
include(${CMAKE_SOURCE_DIR}/SourceFiles.cmake)

add_executable(tests
    ${SOURCEFILES}
)

target_include_directories(tests PUBLIC
    ${INCLUDEDIRS}
)

target_link_libraries(tests PRIVATE 
    gtest_main
    gtest
    $ENV{TRICK_HOME}/trick_source/sim_services/include/object_Linux_11.4_x86_64/io_Executive.o
    $ENV{TRICK_HOME}/trick_source/sim_services/include/object_Linux_11.4_x86_64/io_ExecutiveException.o   
    
    $ENV{TRICK_HOME}/lib/libtrick.a
    # $ENV{TRICK_HOME}/lib/liber7_utils.a
    # $ENV{TRICK_HOME}/lib/libtrick_comm.a
    $ENV{TRICK_HOME}/lib/libtrick_connection_handlers.a
    # $ENV{TRICK_HOME}/lib/libtrick_math.a
     $ENV{TRICK_HOME}/lib/libtrick_mm.a
    # $ENV{TRICK_HOME}/lib/libtrick_pyip.a
    # $ENV{TRICK_HOME}/lib/libtrick_units.a
    # $ENV{TRICK_HOME}/lib/libtrick_var_binary_parser.a
    # $ENV{TRICK_HOME}/trick_source/data_products/DPX/lib_Linux_11.4_x86_64/libDPC.a
    # $ENV{TRICK_HOME}/trick_source/data_products/DPX/lib_Linux_11.4_x86_64/libDPM.a
    # $ENV{TRICK_HOME}/trick_source/data_products/DPX/lib_Linux_11.4_x86_64/libDPV.a
    # $ENV{TRICK_HOME}/trick_source/data_products/lib_Linux_11.4_x86_64/libeqparse.a
    # $ENV{TRICK_HOME}/trick_source/data_products/lib_Linux_11.4_x86_64/liblog.a
    # $ENV{TRICK_HOME}/trick_source/data_products/lib_Linux_11.4_x86_64/libtrick_units.a
    # $ENV{TRICK_HOME}/trick_source/data_products/lib_Linux_11.4_x86_64/libvar.a
    # $ENV{TRICK_HOME}/trick_source/trick_utils/var_binary_parser/lib/libtrick_var_binary_parser.a
    # /usr/lib/python3.10/config-3.10-x86_64-linux-gnu 
    # /usr/lib/x86_64-linux-gnu 
    # python3.10
    # crypt 
    # dl  
    # m 
    # m  
    # python3.10 
    # crypt 
    # dl  
    # m 
    # m    
    # udunits2 
    # rt 
    # m 
    # dl
 )

include(GoogleTest)
gtest_discover_tests(tests)