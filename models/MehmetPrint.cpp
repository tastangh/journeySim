#include "MehmetPrint.hh"

// Constructor
MehmetPrint::MehmetPrint() {
    std::cout << "MehmetPrint Constructor." << std::endl;
}

// Destructor
MehmetPrint::~MehmetPrint() {
    std::cout << "MehmetPrint Destructor." << std::endl;
}

// Durum yazdırma işlevi
int MehmetPrint::state_print(const MehmetState& state) {
    std::cout << "Position: (" << state.position.x << ", " << state.position.y << ")" << std::endl;
    std::cout << "Velocity: (" << state.velocity.x << ", " << state.velocity.y << ")" << std::endl;
    return 0;
}
        