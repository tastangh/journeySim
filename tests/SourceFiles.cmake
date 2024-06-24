set(SOURCEFILES
    # Model Files
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_init.c
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_analytic.c
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_numeric.c
    ${CMAKE_SOURCE_DIR}/../models/src/tastan_shutdown.c
    # Test Files
    ${CMAKE_SOURCE_DIR}/test_renda.cpp
)

set(INCLUDEDIRS
    ${CMAKE_SOURCE_DIR}/../models/include/
    $ENV{TRICK_HOME}/include/
    
    
)