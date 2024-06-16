#include "Mehmet.hh"

// Constructor
MehmetInit::MehmetInit() {
    std::cout << "MehmetInit Constructor." << std::endl;
}

// Destructor
MehmetInit::~MehmetInit() {
    std::cout << "MehmetInit Destructor." << std::endl;
}

// Başlatma işlevi
int MehmetInit::state_init(MehmetState& state) {
    state.position.x = 0.0;
    state.position.y = 0.0;
    state.velocity.x = 0.0;
    state.velocity.y = 0.0;
    return 0;
}
