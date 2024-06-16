/********************************* TRICK HEADER *******************************
PURPOSE:
    (MehmetForce class header file for storing and calculating forces acting on Mehmet.)
REFERENCE:
    (Assumptions and Limitations:
     (2 dimensional space)
     (X-axis is horizontal and positive to the right)
     (Y-axis is vertical and positive up))
CLASS:
    (MehmetForce)
LIBRARY DEPENDENCY:
    (N/A)
PROGRAMMERS:
    (((Mehmet Taştan)  (June 2024)))
*******************************************************************************/

#ifndef MEHMET_FORCE_HH
#define MEHMET_FORCE_HH

#include "MehmetState.hh" // Include for Vector2D

class MehmetForce {
public:
    MehmetForce();
    ~MehmetForce();

    Vector2D force; // Mehmet'in üzerindeki kuvvet

    void calculate_force(const Vector2D& position, const Vector2D& velocity);
};

#endif /* MEHMET_FORCE_HH */
