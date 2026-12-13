#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

#include "include/journey_analytic.h"

int main(int argc, char **argv)
{
    const char *csv_path = "data/trajectory_output.csv";
    if (argc == 3 && strcmp(argv[1], "--csv") == 0) {
        csv_path = argv[2];
    }

    FILE *csv = fopen(csv_path, "w");
    assert(csv != NULL);
    fprintf(csv, "time_s,pos_x_m,pos_y_m,vel_x_mps,vel_y_mps,acc_x_mps2,acc_y_mps2,journey_complete\n");

    JourneyModel model;
    assert(journey_default_data(&model) == 0);
    assert(journey_init(&model) == 0);

    assert(fabs(model.destination - 3000.0) < 1e-9);
    assert(model.journey == 0);
    assert(fabs(model.modelTime) < 1e-9);

    /* Simulate 5.20 s at 100 Hz (520 steps, matching RUN_test/input.py trick.stop(5.2)) */
    const int steps = 520;
    for (int i = 0; i < steps; ++i) {
        assert(journey_analytic(&model) == 0);
        assert(!isnan(model.currentPos[0]) && !isnan(model.currentPos[1]));
        assert(!isnan(model.currentVel[0]) && !isnan(model.currentVel[1]));
        assert(!isnan(model.acc[0]) && !isnan(model.acc[1]));
        assert(!isnan(model.modelTime));
        fprintf(
            csv,
            "%.4f,%.6f,%.6f,%.6f,%.6f,%.6f,%.6f,%d\n",
            model.modelTime,
            model.currentPos[0],
            model.currentPos[1],
            model.currentVel[0],
            model.currentVel[1],
            model.acc[0],
            model.acc[1],
            model.journey
        );
    }
    fclose(csv);

    /* Verify destination reached within 5.20 s */
    assert(model.journey == 1);
    assert(model.currentPos[0] > model.destination);
    assert(fabs(model.currentVel[0]) < 1e-9);
    assert(fabs(model.modelTime - 5.20) < 1e-6);
    assert(model.journeyTime > 0.0 && model.journeyTime < 5.20);

    assert(journey_shutdown(&model) == 0);
    printf("ALL STANDALONE C TESTS PASSED (steps=%d, journeyTime=%.2f s, finalPosX=%.2f m)\n",
           steps, model.journeyTime, model.currentPos[0]);
    return 0;
}
