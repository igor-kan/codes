#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kadane_max_subarray_d67 {

KadaneResult kadane_max_subarray(const std::vector<int>& values) {
    KadaneResult result{0, -1, -1};
    if (values.empty()) return result;
    long long current = values[0];
    long long best = values[0];
    std::size_t cur_start = 0;
    std::size_t best_start = 0;
    std::size_t best_end = 0;
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (current < 0) {
            current = values[i];
            cur_start = i;
        } else {
            current += values[i];
        }
        if (current > best) {
            best = current;
            best_start = cur_start;
            best_end = i;
        }
    }
    result.best_sum = best;
    result.start = static_cast<long long>(best_start);
    result.end = static_cast<long long>(best_end);
    return result;
}

long long kadane_bruteforce(const std::vector<int>& values) {
    if (values.empty()) return 0;
    long long best = values[0];
    for (std::size_t i = 0; i < values.size(); ++i) {
        long long running = 0;
        for (std::size_t j = i; j < values.size(); ++j) {
            running += values[j];
            if (running > best) best = running;
        }
    }
    return best;
}

} // namespace codes_kadane_max_subarray_d67
