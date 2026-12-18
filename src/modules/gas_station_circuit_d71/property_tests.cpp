#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gas_station_circuit_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71020002ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 26ULL);
    std::vector<int> gas(n, 0);
    std::vector<int> cost(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        gas[i] = static_cast<int>(state % 10ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        cost[i] = static_cast<int>(state % 10ULL);
    }
    const GasStationReport fast = gas_station_tour(gas, cost);
    const bool slow = gas_station_bruteforce(gas, cost);
    assert(fast.feasible == slow);
    if (fast.feasible) {
        assert(fast.start >= 0);
        assert(static_cast<std::size_t>(fast.start) < n);
        assert(fast.total_surplus >= 0);
        long long tank = 0;
        for (std::size_t step = 0; step < n; ++step) {
            const std::size_t idx = (static_cast<std::size_t>(fast.start) + step) % n;
            tank += static_cast<long long>(gas[idx]) - static_cast<long long>(cost[idx]);
            assert(tank >= 0);
        }
    } else {
        assert(fast.start == -1);
    }
}
    return 0;
}
