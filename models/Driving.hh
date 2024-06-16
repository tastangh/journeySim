#ifndef DRIVING_HH
#define DRIVING_HH

#include <iostream>

class Driving {
public:
    // Constructor and destructor
    Driving();
    ~Driving();

    // Function to simulate driving
    void drive(double& x, double& y, double timeStep);
};

#endif /* DRIVING_HH */
