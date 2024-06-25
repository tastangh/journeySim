#include <gtest/gtest.h>
#include "../include/tastan.h"

// Mock function for exec_get_sim_time()
extern "C" double exec_get_sim_time() {
    return 123.456;
}

extern "C" int tastan_shutdown(TASTAN* tastan);

// Test case for tastan_shutdown
TEST(TastanShutdownTest, BasicTest) {
    TASTAN tastan;
    tastan.currentPos[0] = 1.234567890;
    tastan.currentPos[1] = 2.345678901;
    tastan.currentVel[0] = 3.456789012;
    tastan.currentVel[1] = 4.567890123;



    // Capture standard output
    testing::internal::CaptureStdout();
    tastan_shutdown(&tastan);
    std::string output = testing::internal::GetCapturedStdout();

    // Define the expected output
    std::string expected_output = 
        "========================================\n"
        "      tastan  State at Shutdown     \n"
        "t = 123.456\n"
        "pos = [1.234567890, 2.345678901]\n"
        "vel = [3.456789012, 4.567890123]\n"
        "========================================\n";

    // Compare the captured output with the expected output
    EXPECT_EQ(output, expected_output);
}