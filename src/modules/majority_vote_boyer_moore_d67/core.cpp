#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_majority_vote_boyer_moore_d67 {

MajorityResult majority_element(const std::vector<int>& values) {
    MajorityResult result{-1, 0, false};
    if (values.empty()) return result;
    int candidate = values[0];
    long long balance = 0;
    for (int x : values) {
        if (balance == 0) {
            candidate = x;
            balance = 1;
        } else if (x == candidate) {
            ++balance;
        } else {
            --balance;
        }
    }
    std::size_t count = 0;
    for (int x : values) {
        if (x == candidate) ++count;
    }
    result.value = candidate;
    result.count = count;
    result.has_majority = count > values.size() / 2;
    return result;
}

int majority_element_bruteforce(const std::vector<int>& values) {
    for (std::size_t i = 0; i < values.size(); ++i) {
        std::size_t count = 0;
        for (int x : values) {
            if (x == values[i]) ++count;
        }
        if (count > values.size() / 2) return values[i];
    }
    return -1;
}

} // namespace codes_majority_vote_boyer_moore_d67
