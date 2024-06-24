#include "../include/tastan_numeric.h"
#include <stddef.h>
#include <stdio.h>
#include "tastan.h"
#include <gtest/gtest.h>

//TO DO : ERROR SHOULD BE FIXED 

// Mock functions
double mock_get_integ_time() {
  return 10.0; // Example time value
}

double mock_regula_falsi(double now, REGULA_FALSI *rf) {
  return 0.0; // Simulate that we are at the event
}

void mock_reset_regula_falsi(double now, REGULA_FALSI *rf) {
  // Do nothing
}

class TastanNumericTest : public ::testing::Test {
protected:
  TASTAN tastan;

  void SetUp() override {
    // Initialize TASTAN structure
    tastan.journey = 0;
    tastan.currentPos[0] = 100.0;
    tastan.currentPos[1] = 0.0;
    tastan.currentVel[0] = 10.0;
    tastan.currentVel[1] = 0.0;
    tastan.acc[0] = 0.0;
    tastan.acc[1] = 0.0;
    tastan.rf.error = 0.0;
    tastan.journeyTime = 0.0;

    // Redirect function pointers to mock functions
    double integ_time_ref = mock_get_integ_time();
    // Declare function pointers and assign mock functions
    double (*regula_falsi_ptr)(double, REGULA_FALSI *);
    void (*reset_regula_falsi_ptr)(double, REGULA_FALSI *);

    regula_falsi_ptr = mock_regula_falsi;
    reset_regula_falsi_ptr = mock_reset_regula_falsi;

    // Use the function pointers
    // For example, you can now call the mock functions via the pointers
    double result =
        regula_falsi_ptr(0.0, nullptr);   // Replace with actual arguments
    reset_regula_falsi_ptr(0.0, nullptr); // Replace with actual arguments
  }
};

TEST_F(TastanNumericTest, TestJourneyImpact) {
  double tgo = journey_impact(&tastan);

  EXPECT_EQ(tgo, 0.0);
  EXPECT_EQ(tastan.journey, 1);
  EXPECT_DOUBLE_EQ(tastan.journeyTime, 10.0);
  EXPECT_DOUBLE_EQ(tastan.currentPos[0], 0.0);
  EXPECT_DOUBLE_EQ(tastan.currentVel[1], 0.0);
  EXPECT_DOUBLE_EQ(tastan.acc[0], 0.0);
  EXPECT_DOUBLE_EQ(tastan.acc[1], 0.0);
}
