#include "Flying.hh"

// Constructor
Flying::Flying() {
    std::cout << "Flying constructor." << std::endl;
}

// Destructor
Flying::~Flying() {
    std::cout << "Flying destructor." << std::endl;
}

// Function to simulate flying
void Flying::fly(double& x, double& y, double timeStep) {
    double speed = 200.0; // 200 m/s uçuş hızı
    x += speed * timeStep;
    y += speed * timeStep * 0.1; // Örneğin, 0.1 oranda yükselme
}
