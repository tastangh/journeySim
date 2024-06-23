/******************************* TRICK HEADER ****************************
PURPOSE: (Set the initial data values)
*************************************************************************/

/* Model Include files */
#include <math.h>
#include "../include/tastan.h"

/* default data job */
int tastan_default_data(TASTAN *tastan)
{
    tastan->acc[0] = 0.0;
    tastan->acc[1] = -9.81;

    tastan->initPos[0] = 0.0;
    tastan->initPos[1] = 0.0;

    tastan->modelTime = 0.0;
    tastan->journey = 0;
    
    tastan->destination= 0.0; 

    tastan->journeyTime;
    return 0;
}

int tastan_init(TASTAN *tastan)
{

    tastan->initVel[0] = 0.0;
    tastan->initVel[1] = 0.0;

    tastan->currentVel[0] = tastan->initVel[0];
    tastan->currentVel[1] = tastan->initVel[1];

    tastan->destination = 3*1000;

    tastan->journeyTime = 0.0;
    tastan->journey = 0.0;
    return 0;
}