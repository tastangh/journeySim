/********************************* TRICK HEADER *******************************
PURPOSE:
    (Mehmet::mehmet mehmet object constructor.)
REFERENCE:
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (X-axis is horizontal and positive to the right)
     (Y-axis is vertical and positive up)
     (resulting force is 'collect'ed in the S_define file))
CLASS:
    (N/A)
LIBRARY DEPENDENCY:
    ((Ball.o))
PROGRAMMERS:
    (((Mehmet Taştann)  (June 2024)))
*******************************************************************************/

/* System include files. */
#include <iostream>

/* Model include files. */
#include "Mehmet.hh"

// Default consructor.
Mehmet::Mehmet() /* RETURN: -- None. */
{

    // Print out constructor message.
    std::cout << "Mehmet Constructor." << std::endl;   
}

// Destructor.
Mehmet::~Mehmet() /* RETURN: -- None. */
{

    // Print out constructor message.
    std::cout << "Mehmet Class is destroyed."<<std::endl;
    }
