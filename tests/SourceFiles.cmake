set(SOURCEFILES
    # Model Files
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_init.c
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_analytic.c
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_shutdown.c
    # Mock Files
    ${CMAKE_SOURCE_DIR}/mocks/mock_exec_proto.cpp
    # Test Files
    ${CMAKE_SOURCE_DIR}/test_shutdown.cpp

)

set(INCLUDEDIRS
    # Trick Header File Dirs
    $ENV{TRICK_HOME}/include/
    $ENV{TRICK_HOME}/include/trick/
    $ENV{TRICK_HOME}/include/trick/compat/
    # Model Header File Dirs
    ${CMAKE_SOURCE_DIR}/../models/include/
    
)