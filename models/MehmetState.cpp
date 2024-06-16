/********************************* TRICK HEADER *******************************
PURPOSE:
    (Implementation of MehmetState class for storing Mehmet's state information.)
REFERENCE:
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (X-axis is horizontal and positive to the right)
     (Y-axis is vertical and positive up))
CLASS:
    (MehmetState)
LIBRARY DEPENDENCY:
    ((MehmetState.o))
PROGRAMMERS:
    (((Mehmet Taştan)  (June 2024)))
*******************************************************************************/

#include "MehmetState.hh"

// Constructor
MehmetState::MehmetState() {
    position.x = 0.0;
    position.y = 0.0;
    velocity.x = 0.0;
    velocity.y = 0.0;
    std::cout << "MehmetState Constructor." << std::endl;
}

// Destructor
MehmetState::~MehmetState() {
    std::cout << "MehmetState Destructor." << std::endl;
}
