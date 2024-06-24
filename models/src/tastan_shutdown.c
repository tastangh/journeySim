/************************************************************************
PURPOSE: (Print the final tastan state.)
*************************************************************************/
#include <stdio.h>
#include "../include/tastan.h"
#include "trick/exec_proto.h"

int tastan_shutdown( TASTAN* tastan) {
    //double t = exec_get_sim_time();
    printf( "========================================\n");
    printf( "      tastan  State at Shutdown     \n");
   // printf( "t = %g\n", t);
    printf( "pos = [%.9f, %.9f]\n", tastan->currentPos[0], tastan->currentPos[1]);
    printf( "vel = [%.9f, %.9f]\n", tastan->currentVel[0], tastan->currentVel[1]);
    printf( "========================================\n");
    return 0 ;
}