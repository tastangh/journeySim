#include "Driving.hh"

// Constructor
Driving::Driving() {
    std::cout << "Driving constructor." << std::endl;
}

// Destructor
Driving::~Driving() {
    std::cout << "Driving destructor." << std::endl;
}

// Function to simulate driving
void Driving::drive(double& x, double& y, double timeStep) {
    double speed = 20.0; // 20 m/s sürüş hızı
    x += speed * timeStep;
    // Y yönünde hareket yok, y sabit kalır
}
