/********************************* TRICK HEADER *******************************
PURPOSE:
    (MehmetInit class header file for initializing Mehmet's state.)
REFERENCE:
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (X-axis is horizontal and positive to the right)
     (Y-axis is vertical and positive up))
CLASS:
    (MehmetInit)
LIBRARY DEPENDENCY:
    ((MehmetState.hh))
PROGRAMMERS:
    (((Mehmet Taştan)  (June 2024)))
*******************************************************************************/

#ifndef MEHMET_INIT_HH
#define MEHMET_INIT_HH

#include <iostream>
#include "MehmetState.hh"

class MehmetInit {
public:
    MehmetInit();
    ~MehmetInit();

    int state_init(MehmetState& state);
};

#endif /* MEHMET_INIT_HH */
