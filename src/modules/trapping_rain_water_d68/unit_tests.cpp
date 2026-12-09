#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_trapping_rain_water_d68;
    validate_problem_size(1);
    std::vector<int> heights = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
RainWaterReport report = trap_rain_water(heights);
assert(report.trapped == 6);
assert(report.columns == heights.size());
assert(trap_rain_water_bruteforce(heights) == 6);
assert(trap_rain_water({}).trapped == 0);
assert(trap_rain_water({1, 2, 3}).trapped == 0);
assert(trap_rain_water({3, 0, 3}).trapped == 3);
assert(trap_rain_water({5, 4, 3, 2, 1}).trapped == 0);
assert(trap_rain_water({2, 0, 2, 0, 2}).trapped == 4);
assert(trap_rain_water_bruteforce({2, 0, 2, 0, 2}) == 4);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
