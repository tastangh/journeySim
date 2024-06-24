/*****************************************************************************
PURPOSE:    ( Analytical Tastan )
*****************************************************************************/
#include <stdio.h>
#include <math.h>
#include "../include/tastan_analytic.h"

int tastan_analytic(TASTAN* tastan){
    tastan->acc[0]= 0.0;
    tastan->acc[1]=-9.81;

    tastan->currentVel[0] = 10 + tastan->acc[0]*tastan->modelTime; /* tastan stable walk speed m/s*/

    tastan->currentPos[0] = tastan->currentPos[0] + (tastan->currentVel[0]*tastan->modelTime);

    double range = tastan->destination - tastan->currentPos[0];

    if(range < 0.0){
        // maybe added journey time this area with arange velocity calcultation.
        tastan->currentVel[0]= 0.0;
        if(!tastan->journey){
            tastan->journey=1;
        }
    }

   /*
     * Increment time by the time delta associated with this job
     * Note that the 0.01 matches the frequency of this job
     * as specified in the S_define.
     */
    tastan->modelTime += 0.01 ;

   
    }