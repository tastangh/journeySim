#include <gtest/gtest.h>
#include "tastan_analytic.h"
#include "tastan.h"

TEST(TastanAnalyticTest, InitialState) {
    TASTAN tastan = {{0.0, 0.0}, {0.0}, {0.0}, 100.0, 0, 0.0};

    tastan_analytic(&tastan);

    EXPECT_DOUBLE_EQ(tastan.acc[0], 0.0);
    EXPECT_DOUBLE_EQ(tastan.acc[1], -9.81);
    EXPECT_DOUBLE_EQ(tastan.currentVel[0], 10.0);
    EXPECT_DOUBLE_EQ(tastan.currentPos[0], 0.0);
    EXPECT_EQ(tastan.journey, 0);
    EXPECT_DOUBLE_EQ(tastan.modelTime, 0.01);
}

TEST(TastanAnalyticTest, AfterOneStep) {
    TASTAN tastan = {{0.0, 0.0}, {0.0}, {0.0}, 100.0, 0, 0.0};

    // Run the model for one step
    tastan_analytic(&tastan);

    // Check the updated state
    EXPECT_DOUBLE_EQ(tastan.currentPos[0], 0.1); // 10 m/s * 0.01 s
    EXPECT_EQ(tastan.journey, 0);
    EXPECT_DOUBLE_EQ(tastan.modelTime, 0.01);
}

TEST(TastanAnalyticTest, DestinationReached) {
    TASTAN tastan = {{0.0, 0.0}, {10.0}, {99.9}, 100.0, 0, 0.0};

    // Run the model for one step
    tastan_analytic(&tastan);

    // Check the updated state
    EXPECT_DOUBLE_EQ(tastan.currentPos[0], 100.0); // Should not exceed destination
    EXPECT_EQ(tastan.currentVel[0], 0.0); // Should stop moving
    EXPECT_EQ(tastan.journey, 1); // Journey should be set to 1
    EXPECT_DOUBLE_EQ(tastan.modelTime, 0.01);
}

TEST(TastanAnalyticTest, MultipleSteps) {
    TASTAN tastan = {{0.0, 0.0}, {0.0}, {0.0}, 1.0, 0, 0.0};

    for (int i = 0; i < 100; ++i) {
        tastan_analytic(&tastan);
    }

    // Check the updated state
    EXPECT_GE(tastan.currentPos[0], 1.0); // Should reach or exceed destination
    EXPECT_EQ(tastan.currentVel[0], 0.0); // Should stop moving
    EXPECT_EQ(tastan.journey, 1); // Journey should be set to 1
    EXPECT_DOUBLE_EQ(tastan.modelTime, 1.0); // Should have incremented time by 1.0 (100 * 0.01)
}