/********************************* TRICK HEADER *******************************
PURPOSE:
    (Implementation of MehmetForce class for storing and calculating forces acting on Mehmet.)
REFERENCE:
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (X-axis is horizontal and positive to the right)
     (Y-axis is vertical and positive up))
CLASS:
    (MehmetForce)
LIBRARY DEPENDENCY:
    ((MehmetForce.o))
PROGRAMMERS:
    (((Mehmet Taştan)  (June 2024)))
*******************************************************************************/

#include "MehmetForce.hh"
#include "MehmetState.hh"

// Constructor
MehmetForce::MehmetForce() {
    force.x = 0.0;
    force.y = 0.0;
    std::cout << "MehmetForce Constructor." << std::endl;
}

// Destructor
MehmetForce::~MehmetForce() {
    std::cout << "MehmetForce Destructor." << std::endl;
}

// Kuvvet hesaplama işlevi
void MehmetForce::calculate_force(const Vector2D& position, const Vector2D& velocity) {
    // Örnek kuvvet hesaplaması (yer çekimi + sürtünme kuvveti)
    double gravity = 9.81;
    double friction_coefficient = 0.1;

    force.x = -friction_coefficient * velocity.x;
    force.y = -gravity - friction_coefficient * velocity.y;
}
