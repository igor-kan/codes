#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_duval_lyndon_factor_d61 {

std::vector<LyndonFactor> duval_factorize(const std::string& s) {
    std::vector<LyndonFactor> out;
    int n = static_cast<int>(s.size());
    int i = 0;
    while (i < n) {
        int j = i + 1, k = i;
        while (j < n && s[static_cast<std::size_t>(k)] <= s[static_cast<std::size_t>(j)]) {
            if (s[static_cast<std::size_t>(k)] < s[static_cast<std::size_t>(j)]) {
                k = i;
            } else {
                ++k;
            }
            ++j;
        }
        while (i <= k) {
            out.push_back(LyndonFactor{i, j - k});
            i += j - k;
        }
    }
    return out;
}
bool is_lyndon_word(const std::string& s, int start, int len) {
    if (len <= 1) return true;
    for (int r = 1; r < len; ++r) {
        bool rotated_smaller = false;
        bool rotated_equal = true;
        for (int t = 0; t < len; ++t) {
            char a = s[static_cast<std::size_t>(start + (r + t) % len)];
            char b = s[static_cast<std::size_t>(start + t)];
            if (a < b) {
                rotated_smaller = true;
                rotated_equal = false;
                break;
            }
            if (a > b) {
                rotated_equal = false;
                break;
            }
        }
        if (rotated_smaller) return false;
        if (rotated_equal) return false;
    }
    return true;
}

} // namespace codes_duval_lyndon_factor_d61
