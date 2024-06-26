#include "mock_exec_proto.h"

  static double time = 0;

double exec_get_sim_time(void) {
  return time;
}

void exec_set_sim_time(double simTime) {
    time= simTime;
}