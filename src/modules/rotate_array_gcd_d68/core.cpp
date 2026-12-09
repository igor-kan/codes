#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rotate_array_gcd_d68 {

RotationReport rotate_left(std::vector<int>& values, int shift) {
    RotationReport report{0, 0};
    const std::size_t n = values.size();
    if (n == 0U) return report;
    int normalized = shift % static_cast<int>(n);
    if (normalized < 0) normalized += static_cast<int>(n);
    report.shift = normalized;
    if (normalized == 0) return report;
    const std::size_t k = static_cast<std::size_t>(normalized);
    std::size_t a = n;
    std::size_t b = k;
    while (b != 0U) {
        const std::size_t remainder = a % b;
        a = b;
        b = remainder;
    }
    const std::size_t cycles = a;
    for (std::size_t start = 0; start < cycles; ++start) {
        const int saved = values[start];
        std::size_t current = start;
        while (true) {
            std::size_t next = current + k;
            if (next >= n) next -= n;
            if (next == start) {
                values[current] = saved;
                break;
            }
            values[current] = values[next];
            current = next;
        }
        ++report.applied;
    }
    return report;
}

std::vector<int> rotate_left_reference(const std::vector<int>& values, int shift) {
    std::vector<int> out = values;
    if (out.empty()) return out;
    const int n = static_cast<int>(out.size());
    int normalized = shift % n;
    if (normalized < 0) normalized += n;
    std::rotate(out.begin(), out.begin() + normalized, out.end());
    return out;
}

} // namespace codes_rotate_array_gcd_d68
