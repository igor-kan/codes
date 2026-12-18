#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_gas_station_circuit_d71 {

GasStationReport gas_station_tour(const std::vector<int>& gas, const std::vector<int>& cost) {
    GasStationReport report{-1, false, 0};
    if (gas.empty() || gas.size() != cost.size()) return report;
    const std::size_t n = gas.size();
    long long balance = 0;
    long long total = 0;
    std::size_t start = 0;
    for (std::size_t i = 0; i < n; ++i) {
        const long long diff = static_cast<long long>(gas[i]) - static_cast<long long>(cost[i]);
        balance += diff;
        total += diff;
        if (balance < 0) {
            start = i + 1U;
            balance = 0;
        }
    }
    report.total_surplus = total;
    if (total >= 0 && start < n) {
        report.start = static_cast<long long>(start);
        report.feasible = true;
    }
    return report;
}

bool gas_station_bruteforce(const std::vector<int>& gas, const std::vector<int>& cost) {
    if (gas.empty() || gas.size() != cost.size()) return false;
    const std::size_t n = gas.size();
    for (std::size_t start = 0; start < n; ++start) {
        long long tank = 0;
        bool ok = true;
        for (std::size_t step = 0; step < n; ++step) {
            const std::size_t idx = (start + step) % n;
            tank += static_cast<long long>(gas[idx]) - static_cast<long long>(cost[idx]);
            if (tank < 0) {
                ok = false;
                break;
            }
        }
        if (ok) return true;
    }
    return false;
}

} // namespace codes_gas_station_circuit_d71
