/********************************* TRICK HEADER *******************************
PURPOSE:
    (MehmetState class header file for storing Mehmet's state information.)
REFERENCE:
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (X-axis is horizontal and positive to the right)
     (Y-axis is vertical and positive up))
CLASS:
    (MehmetState)
LIBRARY DEPENDENCY:
    (N/A)
PROGRAMMERS:
    (((Mehmet Taştan)  (June 2024)))
*******************************************************************************/

#ifndef MEHMET_STATE_HH
#define MEHMET_STATE_HH

// Sistem başlık dosyaları
#include <iostream>

// 2D vektör yapısı
struct Vector2D {
    double x;
    double y;
};

// MehmetState sınıfı
class MehmetState {
public:
    MehmetState();
    ~MehmetState();

    Vector2D position; // Mehmet'in pozisyonu
    Vector2D velocity; // Mehmet'in hızı
};

#endif /* MEHMET_STATE_HH */
