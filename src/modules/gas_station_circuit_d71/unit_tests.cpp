#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gas_station_circuit_d71;
    validate_problem_size(1);
    GasStationReport classic = gas_station_tour({1, 2, 3, 4, 5}, {3, 4, 5, 1, 2});
assert(classic.feasible && classic.start == 3 && classic.total_surplus == 0);
assert(!gas_station_tour({2, 3, 4}, {3, 4, 3}).feasible);
assert(gas_station_tour({5}, {4}).feasible && gas_station_tour({5}, {4}).start == 0);
assert(gas_station_tour({2}, {2}).feasible && gas_station_tour({2}, {2}).start == 0);
assert(!gas_station_tour({}, {}).feasible);
assert(!gas_station_tour({1, 2}, {1}).feasible);
assert(gas_station_bruteforce({1, 2, 3, 4, 5}, {3, 4, 5, 1, 2}));
assert(!gas_station_bruteforce({2, 3, 4}, {3, 4, 3}));
assert(!gas_station_bruteforce({}, {}));
assert(gas_station_bruteforce({5}, {4}));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
