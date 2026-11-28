#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_crt_general_d61 {

std::int64_t crt_extended_gcd(std::int64_t a, std::int64_t b, std::int64_t& x, std::int64_t& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    std::int64_t x1 = 0, y1 = 0;
    std::int64_t g = crt_extended_gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}
CrtSolution crt_combine(const std::vector<std::int64_t>& residues, const std::vector<std::int64_t>& moduli) {
    if (residues.size() != moduli.size()) return CrtSolution{false, 0, 0};
    std::int64_t r = 0, m = 1;
    for (std::size_t i = 0; i < residues.size(); ++i) {
        std::int64_t mi = moduli[i];
        if (mi <= 0) return CrtSolution{false, 0, 0};
        std::int64_t ri = residues[i] % mi;
        if (ri < 0) ri += mi;
        std::int64_t g = std::gcd(m, mi);
        std::int64_t diff = ri - r;
        if (diff % g != 0) return CrtSolution{false, 0, 0};
        std::int64_t m1 = m / g, m2 = mi / g;
        std::int64_t inv = 0, extra = 0;
        crt_extended_gcd(m1, m2, inv, extra);
        std::int64_t t = static_cast<std::int64_t>(
            static_cast<__int128>((diff / g) % m2) * inv % m2);
        if (t < 0) t += m2;
        std::int64_t next_m = m1 * mi;
        std::int64_t next_r = r + m * t;
        r = next_r % next_m;
        if (r < 0) r += next_m;
        m = next_m;
    }
    return CrtSolution{true, r, m};
}

} // namespace codes_crt_general_d61
