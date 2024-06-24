/*********************************************************************
  PURPOSE: ( Trick numeric )
*********************************************************************/
#include <stddef.h>
#include <stdio.h>
#include "trick/integrator_c_intf.h"
#include "../include/tastan_numeric.h"

int tastan_deriv(TASTAN *tastan)
{

    if (!tastan->journey)
    {
        tastan->currentVel[0] = 1000.0;
    }
    else
    {
        tastan->currentVel[0] = 0.0;
    }
    return (0);
}

int tastan_integ(TASTAN *tastan)
{
    int ipass;

    load_state(
        &tastan->currentPos[0],
        &tastan->currentPos[1],
        &tastan->currentVel[0],
        &tastan->currentVel[1],
        NULL);

    load_deriv(
        &tastan->currentVel[0],
        &tastan->currentVel[1],
        &tastan->acc[0],
        &tastan->acc[1],
        NULL);

    ipass = integrate();

    unload_state(
        &tastan->currentPos[0],
        &tastan->currentPos[1],
        &tastan->currentVel[0],
        &tastan->currentVel[1],
        NULL);

    return (ipass);
}
