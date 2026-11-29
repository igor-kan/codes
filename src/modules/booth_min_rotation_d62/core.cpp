#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_booth_min_rotation_d62 {

int min_rotation_offset(const std::string& s) {
    const int n = static_cast<int>(s.size());
    if (n == 0) return 0;
    std::vector<int> fail(static_cast<std::size_t>(2 * n), -1);
    int k = 0;
    for (int j = 1; j < 2 * n; ++j) {
        int i = fail[static_cast<std::size_t>(j - k - 1)];
        const char cj = s[static_cast<std::size_t>(j % n)];
        while (i != -1 && cj != s[static_cast<std::size_t>((k + i + 1) % n)]) {
            if (cj < s[static_cast<std::size_t>((k + i + 1) % n)]) {
                k = j - i - 1;
            }
            i = fail[static_cast<std::size_t>(i)];
        }
        const char ck = s[static_cast<std::size_t>((k + i + 1) % n)];
        if (i == -1 && cj != ck) {
            if (cj < ck) k = j;
            fail[static_cast<std::size_t>(j - k)] = -1;
        } else {
            fail[static_cast<std::size_t>(j - k)] = i + 1;
        }
    }
    return k;
}
std::string rotate_left(const std::string& s, int k) {
    const int n = static_cast<int>(s.size());
    if (n == 0) return std::string();
    int shift = k % n;
    if (shift < 0) shift += n;
    return s.substr(static_cast<std::size_t>(shift)) +
           s.substr(0, static_cast<std::size_t>(shift));
}
std::string min_rotation(const std::string& s) {
    if (s.empty()) return std::string();
    return rotate_left(s, min_rotation_offset(s));
}

} // namespace codes_booth_min_rotation_d62
