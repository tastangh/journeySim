/******************************* TRICK HEADER ****************************
PURPOSE: (Set default and initial state values for the journey model)
*************************************************************************/

#include "../include/journey_model.h"

int journey_default_data(JourneyModel *model)
{
    model->acc[0] = 0.0;
    model->acc[1] = -9.81;

    model->initPos[0] = 0.0;
    model->initPos[1] = 0.0;

    model->currentPos[0] = 0.0;
    model->currentPos[1] = 0.0;

    model->modelTime = 0.0;
    model->journey = 0;

    model->destination = 0.0;
    model->journeyTime = 0.0;
    return 0;
}

int journey_init(JourneyModel *model)
{
    model->initVel[0] = 0.0;
    model->initVel[1] = 0.0;

    model->currentVel[0] = model->initVel[0];
    model->currentVel[1] = model->initVel[1];

    model->currentPos[0] = model->initPos[0];
    model->currentPos[1] = model->initPos[1];

    model->destination = 3000.0;

    model->journeyTime = 0.0;
    model->journey = 0;
    return 0;
}
