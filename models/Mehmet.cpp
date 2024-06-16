    /********************************* TRICK HEADER *******************************
    PURPOSE:
        (Implementation of Mehmet class that integrates initialization, shutdown, print, and integration functionalities.)
    REFERENCE:
    ASSUMPTIONS AND LIMITATIONS:
        ((2 dimensional space)
        (Movement modes include walking, driving, flying))
    CLASS:
        (Mehmet)
    LIBRARY DEPENDENCY:
        ((Mehmet.o))
    PROGRAMMERS:
        (((Mehmet Taştan)  (June 2024)))
    *******************************************************************************/

    #include "Mehmet.hh"

    // Varsayılan kurucu
    Mehmet::Mehmet() {
        std::cout << "Mehmet Constructor." << std::endl;
    }

    // Yıkıcı
    Mehmet::~Mehmet() {
        std::cout << "Mehmet Class is destroyed." << std::endl;
    }

    
