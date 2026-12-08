#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_josephus_survivor_d67 {

JosephusResult josephus_survivor(int n, int k) {
    if (n <= 0) {
        throw std::invalid_argument("josephus: population must be positive");
    }
    if (k <= 0) {
        throw std::invalid_argument("josephus: step must be positive");
    }
    int survivor = 0;
    for (int i = 2; i <= n; ++i) {
        survivor = (survivor + k) % i;
    }
    return JosephusResult{survivor, n, k};
}

JosephusResult josephus_simulate(int n, int k) {
    if (n <= 0) {
        throw std::invalid_argument("josephus: population must be positive");
    }
    if (k <= 0) {
        throw std::invalid_argument("josephus: step must be positive");
    }
    std::vector<int> people(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) {
        people[static_cast<std::size_t>(i)] = i;
    }
    std::size_t index = 0;
    while (people.size() > 1) {
        index = (index + static_cast<std::size_t>(k - 1)) % people.size();
        people.erase(people.begin() + static_cast<std::ptrdiff_t>(index));
        if (index == people.size()) index = 0;
    }
    return JosephusResult{people[0], n, k};
}

} // namespace codes_josephus_survivor_d67
