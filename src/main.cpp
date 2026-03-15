#include "state.hpp"
#include <iostream>

int main() {
    Tyre soft{ 135.0f, 0.2f, 20};

    // main race loop
    for (int lap = 0; lap < 55; lap++) {
        printf("Tyre lapped: %f\n", soft.get_base_pace());

        if (lap > soft.get_tyre_life())
            soft.set_base_pace(135.0f);

        soft.set_tyre_deg(soft.get_tyre_deg() + 0.2f);
        soft.set_base_pace(soft.get_base_pace() + soft.get_tyre_deg());
    }

    return 0;
}
