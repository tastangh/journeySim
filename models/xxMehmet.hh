
/**
@file

@verbatim
PURPOSE:
    (Mehmet model EOM state parameter definition.)
LANGUAGE:
    (C++)
REFERENCES:
    (No reference)
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (Translational EOM only))
LIBRARY DEPENDENCY:
    ((Mehmet.cpp)
     (BallStateDeriv.cpp)   #to do changed
     (BallStateInit.cpp)    #to do changed
     (BallStateInteg.cpp)   #to do changed
     (BallStatePrint.cpp)   #to do changed
     (BallForceField.cpp)   #to do changed
     (BallShutdown.cpp))    #to do changed
PROGRAMMERS:
    (((Mehmet Taştan) (June 2024) ))
@endverbatim
*******************************************************************************/

#ifndef MEHMET_HH
#define MEHMET_HH

// System include files.

#include <iostream>

// Model include files.
#include "BallState.hh"
#include "BallForce.hh"

/** @class Ball
    @brief ball in C++
 */

#include "trick/mm_macros.hh"

class Mehmet {

  TRICK_MM_INTERFACE(Mehmet, Mehmet)

  public:
   // Default constructor and destructor.
   Mehmet();
  ~Mehmet`();

   // Initialization functions.
   int state_init();

   // Derivative class jobs.
   int force_field();
   int state_deriv();

   // Integration class jobs.
   int state_integ();

   int state_print() ;

   int shutdown() ;

   // Trick requires all logged data to be public.
   MehmetState state; /**< -- Ball state object. */
   MehmetForce force; /**< -- Ball force object. */


};

#ifdef SWIG
// This SWIG statement give us the capability to print the entire Mehmet class with a single print
%struct_str(Mehmet)
#endif

#endif /* _BALL_HH_ */

