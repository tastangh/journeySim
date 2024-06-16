/********************************* TRICK HEADER *******************************
PURPOSE:
    (Mehmet class header file that integrates initialization, shutdown, print, and integration functionalities.)
REFERENCE:
ASSUMPTIONS AND LIMITATIONS:
    ((2 dimensional space)
     (Movement modes include walking, driving, flying))
CLASS:
    (Mehmet)
LIBRARY DEPENDENCY:
    ((MehmetInit.hh)
     (MehmetShutdown.hh)
     (MehmetPrint.hh)
     (MehmetInteg.hh)
     (MehmetState.hh)
     (MehmetForce.hh))
PROGRAMMERS:
    (((Mehmet Taştan)  (June 2024)))
*******************************************************************************/

#ifndef MEHMET_HH
#define MEHMET_HH

// Sistem başlık dosyaları
#include <iostream>

// Model başlık dosyaları
#include "MehmetInit.hh"
#include "MehmetShutdown.hh"
#include "MehmetPrint.hh"
#include "MehmetInteg.hh"
#include "MehmetState.hh"
#include "MehmetForce.hh"
#include "trick/mm_macros.hh"

class Mehmet {

  TRICK_MM_INTERFACE(Mehmet, Mehmet)

public:
   // Varsayılan kurucu ve yıkıcı
   Mehmet();
   ~Mehmet();

   MehmetInit initializer;
   MehmetShutdown shutdowner;
   MehmetPrint printer;
   MehmetInteg integrator;

   // Trick, tüm kaydedilen verilerin herkese açık olmasını gerektirir
   MehmetState state; /**< Mehmet durumu nesnesi */
   MehmetForce force; /**< Mehmet kuvvet nesnesi */
};

#endif /* MEHMET_HH */
