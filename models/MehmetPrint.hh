#ifndef MEHMET_PRINT_HH
#define MEHMET_PRINT_HH

#include <iostream>
#include "MehmetState.hh"

class MehmetPrint {
public:
    MehmetPrint();
    ~MehmetPrint();

    int state_print(const MehmetState& state);
};

#endif /* MEHMET_PRINT_HH */
