#include "Walking.hh"

// Constructor
Walking::Walking(){
    std::cout << "Walking constructor." << std::endl;
}

// Destructor
Walking::~Walking(){
    std::cout << "walking destructor." << std::endl;
}

/*
 Fizik kuralı
 X=V.t
 Toplam yol = hız x zaman
*/
void Walking::walk(double &x, double &y,double timeStep){

    double speed = 1.0; // 1 m/s yürüme hızı
    x += speed * timeStep;
    // 2D evrendeyiz Y yukarı yönlü ve o yönde hareket yok.

}