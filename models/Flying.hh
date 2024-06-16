#ifndef FLYING_HH
#define FLYING_HH

#include <iostream>

class Flying {
public:
    // Constructor and destructor
    Flying();
    ~Flying();

    // Function to simulate flying
    void fly(double& x, double& y, double timeStep);
};

#endif /* FLYING_HH */
