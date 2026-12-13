/*****************************************************************************
PURPOSE: (Analytic 2D kinematics step for the journey model)
*****************************************************************************/

#include "../include/journey_analytic.h"

int journey_analytic(JourneyModel *model)
{
    model->acc[0] = 0.0;
    model->acc[1] = -9.81;

    /* Constant 10 m/s horizontal cruise speed + acceleration term */
    model->currentVel[0] = 10.0 + model->acc[0] * model->modelTime;

    model->currentPos[0] =
        model->currentPos[0] + (model->currentVel[0] * model->modelTime);

    double range = model->destination - model->currentPos[0];

    if (range < 0.0) {
        model->currentVel[0] = 0.0;
        if (!model->journey) {
            model->journey = 1;
            model->journeyTime = model->modelTime;
        }
    }

    /* Increment time by 0.01 s (matches 100 Hz scheduled job in S_define) */
    model->modelTime += 0.01;
    return 0;
}
