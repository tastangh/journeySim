/************************************************************************
PURPOSE: (Print the final journey model state at simulation shutdown)
*************************************************************************/

#include <stdio.h>
#include "../include/journey_model.h"

#ifdef TRICK_VER
#include "trick/exec_proto.h"
#endif

int journey_shutdown(JourneyModel *model)
{
#ifdef TRICK_VER
    double t = exec_get_sim_time();
#else
    double t = model->modelTime;
#endif
    printf("========================================\n");
    printf("      Journey Model State at Shutdown   \n");
    printf("t = %g s\n", t);
    printf("pos = [%.9f, %.9f] m\n", model->currentPos[0], model->currentPos[1]);
    printf("vel = [%.9f, %.9f] m/s\n", model->currentVel[0], model->currentVel[1]);
    printf("journey_complete = %d (journeyTime = %.3f s)\n", model->journey, model->journeyTime);
    printf("========================================\n");
    return 0;
}
