#ifndef WALKING_HH
#define WALKING_HH

#include <iostream>

class Walking {
public:
    // Constructor and destructor
    Walking();
    ~Walking();

    // Function to simulate walking
    void walk(double& x, double& y, double timeStep);
};

#endif /* WALKING_HH */
