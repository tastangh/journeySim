/*************************************************************************
PURPOSE: (Represent the state and initial conditions of a tastan)
**************************************************************************/
#ifndef TASTAN_H
#define TASTAN_H

#include "trick/regula_falsi.h"

typedef struct
{
    double initVel[2]; /* *i m Init velocity of tastan */
    double initPos[2]; /* *i m Init position of tastan */

    double acc[2];        /* m/s2 xy-acceleration  */
    double currentVel[2]; /* m/s xy-velocity  */
    double currentPos[2]; /* m xy-position  */

    double modelTime; /* s Model time */

    double destination; /* m x destination */

    int journey;        /* -- Has Journey completed ? */
    double journeyTime; /* s Time of Journey*/

    REGULA_FALSI rf;

} TASTAN;



#ifdef __cplusplus
extern "C"
{
#endif
    int tastan_default_data(TASTAN *);
    int tastan_init(TASTAN *);
    int tastan_shutdown(TASTAN *);
#ifdef __cplusplus
}
#endif
#endif