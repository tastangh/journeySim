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

double journey_impact( TASTAN* tastan ) {
    double tgo ; /* time-to-go */
    double now ; /* current integration time. */
    
    tastan->rf.error = tastan->currentPos[1] ;              /* Specify the event boundary. */
    now = get_integ_time() ;               /* Get the current integration time */
    tgo = regula_falsi( now, &(tastan->rf) ) ;  /* Estimate remaining integration time. */ 
    if (tgo == 0.0) {                      /* If we are at the event, it's action time! */
        now = get_integ_time() ;
        reset_regula_falsi( now, &(tastan->rf) ) ; 
        tastan->journey = 1 ;
        tastan->journeyTime = now ;
        tastan->currentPos[0] = 0.0 ; tastan->currentVel[1] = 0.0 ;
        tastan->acc[0] = 0.0 ; tastan->acc[1] = 0.0 ;
        fprintf(stderr, "\n\nIMPACT: t = %.9f, pos[0] = %.9f\n\n", now, tastan->currentPos[0] ) ;
    }
    return (tgo) ;
}