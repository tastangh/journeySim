/*************************************************************************
PURPOSE: (Represent the state and initial conditions of the journey model)
**************************************************************************/
#ifndef JOURNEY_MODEL_H
#define JOURNEY_MODEL_H

typedef struct
{
    double initVel[2];    /* *i m/s Initial xy-velocity */
    double initPos[2];    /* *i m Initial xy-position */

    double acc[2];        /* m/s2 xy-acceleration */
    double currentVel[2]; /* m/s Current xy-velocity */
    double currentPos[2]; /* m Current xy-position */

    double modelTime;     /* s Elapsed model time */
    double destination;   /* m Target x-destination */

    int journey;          /* -- Journey completion flag (0 or 1) */
    double journeyTime;   /* s Journey duration */
} JourneyModel;

#ifdef __cplusplus
extern "C"
{
#endif
    int journey_default_data(JourneyModel *);
    int journey_init(JourneyModel *);
    int journey_shutdown(JourneyModel *);
#ifdef __cplusplus
}
#endif
#endif
