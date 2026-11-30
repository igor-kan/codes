#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_bsgs_discrete_log_d63 {

static std::int64_t normalize_mod(std::int64_t value, std::int64_t mod) {
    std::int64_t r = value % mod;
    if (r < 0) r += mod;
    return r;
}
static std::int64_t extended_gcd(std::int64_t a, std::int64_t b,
                                 std::int64_t& x, std::int64_t& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    std::int64_t x1 = 0;
    std::int64_t y1 = 0;
    const std::int64_t g = extended_gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}
std::int64_t mod_pow_i64(std::int64_t base, std::int64_t exp, std::int64_t mod) {
    if (mod <= 0) throw std::invalid_argument("mod_pow_i64: modulus must be positive");
    if (exp < 0) throw std::invalid_argument("mod_pow_i64: exponent must be non-negative");
    std::int64_t b = normalize_mod(base, mod);
    std::int64_t result = 1 % mod;
    while (exp > 0) {
        if ((exp & 1) != 0) result = (result * b) % mod;
        b = (b * b) % mod;
        exp >>= 1;
    }
    return result;
}
std::int64_t mod_inverse_i64(std::int64_t value, std::int64_t mod) {
    if (mod <= 1) return -1;
    std::int64_t x = 0;
    std::int64_t y = 0;
    const std::int64_t g = extended_gcd(normalize_mod(value, mod), mod, x, y);
    if (g != 1) return -1;
    return normalize_mod(x, mod);
}
DiscreteLogResult baby_step_giant_step(std::int64_t base, std::int64_t target,
                                       std::int64_t mod) {
    if (mod < 2) throw std::invalid_argument("baby_step_giant_step: modulus must be at least 2");
    const std::int64_t b = normalize_mod(base, mod);
    const std::int64_t t = normalize_mod(target, mod);
    if (t == 1 % mod) return DiscreteLogResult{true, 0};
    if (b == 0) {
        if (t == 0) return DiscreteLogResult{true, 1};
        return DiscreteLogResult{false, 0};
    }
    std::int64_t width = static_cast<std::int64_t>(
        std::sqrt(static_cast<long double>(mod)));
    if (width < 1) width = 1;
    while (width * width < mod) ++width;
    while (width > 1 && (width - 1) * (width - 1) >= mod) --width;
    std::vector<std::pair<std::int64_t, std::int64_t>> baby;
    baby.reserve(static_cast<std::size_t>(width));
    std::int64_t value = 1 % mod;
    for (std::int64_t j = 0; j < width; ++j) {
        baby.push_back(std::make_pair(value, j));
        value = (value * b) % mod;
    }
    std::sort(baby.begin(), baby.end());
    const std::int64_t step = mod_pow_i64(b, width, mod);
    const std::int64_t inverse_step = mod_inverse_i64(step, mod);
    if (inverse_step < 0) return DiscreteLogResult{false, 0};
    std::int64_t gamma = t;
    for (std::int64_t i = 0; i <= width; ++i) {
        const std::pair<std::int64_t, std::int64_t> probe =
            std::make_pair(gamma, static_cast<std::int64_t>(-1));
        auto it = std::lower_bound(baby.begin(), baby.end(), probe);
        if (it != baby.end() && it->first == gamma) {
            const std::int64_t candidate = i * width + it->second;
            if (mod_pow_i64(b, candidate, mod) == t) {
                return DiscreteLogResult{true, candidate};
            }
        }
        gamma = (gamma * inverse_step) % mod;
    }
    return DiscreteLogResult{false, 0};
}

} // namespace codes_bsgs_discrete_log_d63
