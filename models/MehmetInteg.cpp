    #include "MehmetInteg.hh"

    // Constructor
    MehmetInteg::MehmetInteg() {
        std::cout << "MehmetInteg Constructor." << std::endl;
        movement_mode = "walking"; // Varsayılan hareket modu
    }

    // Destructor
    MehmetInteg::~MehmetInteg() {
        std::cout << "MehmetInteg Destructor." << std::endl;
    }

    // Hareket türü belirleme işlevi
    void MehmetInteg::set_movement_mode(const std::string& mode) {
        if (mode == "walking" || mode == "driving" || mode == "flying") {
            movement_mode = mode;
        } else {
            std::cerr << "Geçersiz hareket modu: " << mode << std::endl;
        }
    }

    // Durum integrasyon işlevi
    int MehmetInteg::state_integ(MehmetState& state, double time_step) {
        if (movement_mode == "walking") {
            walking.walk(state.position.x, state.position.y, time_step);
        } else if (movement_mode == "driving") {
            driving.drive(state.position.x, state.position.y, time_step);
        } else if (movement_mode == "flying") {
            flying.fly(state.position.x, state.position.y, time_step);
        }
        return 0;
    }
