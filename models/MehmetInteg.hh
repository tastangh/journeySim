#ifndef MEHMET_INTEG_HH
#define MEHMET_INTEG_HH

#include <iostream>
#include "MehmetState.hh"
#include "Walking.hh"
#include "Driving.hh"
#include "Flying.hh"

class MehmetInteg {
public:
    MehmetInteg();
    ~MehmetInteg();

    void set_movement_mode(const std::string& mode);
    int state_integ(MehmetState& state, double time_step);

private:
    Walking walking;
    Driving driving;
    Flying flying;
    std::string movement_mode;
};

#endif /* MEHMET_INTEG_HH */
