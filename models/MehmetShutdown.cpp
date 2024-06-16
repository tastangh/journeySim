#include "MehmetShutdown.hh"

// Constructor
MehmetShutdown::MehmetShutdown()
{
    std::cout << "MehmetShutdown Constructor." << std::endl;
}

// Destructor
MehmetShutdown::~MehmetShutdown()
{
    std::cout << "MehmetShutdown Destructor." << std::endl;
}

// Kapatma işlevi
int MehmetShutdown::shutdown()
{
    std::cout << "Simülasyon sonlandırılıyor." << std::endl;
    return 0;
}
