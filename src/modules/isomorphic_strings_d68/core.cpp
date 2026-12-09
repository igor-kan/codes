#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_isomorphic_strings_d68 {

IsomorphicReport are_isomorphic(const std::string& a, const std::string& b) {
    IsomorphicReport report{false, 0};
    if (a.size() != b.size()) {
        report.conflicts = a.size() > b.size() ? a.size() - b.size() : b.size() - a.size();
        return report;
    }
    std::array<int, 256> forward;
    std::array<int, 256> backward;
    forward.fill(-1);
    backward.fill(-1);
    for (std::size_t i = 0; i < a.size(); ++i) {
        const int ca = static_cast<unsigned char>(a[i]);
        const int cb = static_cast<unsigned char>(b[i]);
        const std::size_t sa = static_cast<std::size_t>(ca);
        const std::size_t sb = static_cast<std::size_t>(cb);
        if (forward[sa] == -1 && backward[sb] == -1) {
            forward[sa] = cb;
            backward[sb] = ca;
        } else if (forward[sa] != cb || backward[sb] != ca) {
            ++report.conflicts;
            return report;
        }
    }
    report.isomorphic = true;
    return report;
}

bool are_isomorphic_bruteforce(const std::string& a, const std::string& b) {
    if (a.size() != b.size()) return false;
    for (std::size_t i = 0; i < a.size(); ++i) {
        for (std::size_t j = 0; j < i; ++j) {
            const bool same_a = a[i] == a[j];
            const bool same_b = b[i] == b[j];
            if (same_a != same_b) return false;
        }
    }
    return true;
}

} // namespace codes_isomorphic_strings_d68
