#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_pollard_rho_factor_d64 {

U64 mul_mod_u64(U64 a, U64 b, U64 mod) {
    return static_cast<U64>((static_cast<__uint128_t>(a) * b) % mod);
}

U64 pow_mod_u64(U64 base, U64 exp, U64 mod) {
    U64 result = 1 % mod;
    base %= mod;
    while (exp > 0) {
        if ((exp & 1ULL) != 0ULL) {
            result = mul_mod_u64(result, base, mod);
        }
        base = mul_mod_u64(base, base, mod);
        exp >>= 1;
    }
    return result;
}

bool is_prime_u64(U64 n) {
    if (n < 2) return false;
    const U64 small[] = {2ULL, 3ULL, 5ULL, 7ULL, 11ULL, 13ULL,
                         17ULL, 19ULL, 23ULL, 29ULL, 31ULL, 37ULL};
    for (U64 p : small) {
        if (n % p == 0ULL) return n == p;
    }
    U64 d = n - 1ULL;
    int s = 0;
    while ((d & 1ULL) == 0ULL) {
        d >>= 1;
        ++s;
    }
    for (U64 a : small) {
        U64 x = pow_mod_u64(a, d, n);
        if (x == 1ULL || x == n - 1ULL) continue;
        bool composite = true;
        for (int r = 1; r < s; ++r) {
            x = mul_mod_u64(x, x, n);
            if (x == n - 1ULL) {
                composite = false;
                break;
            }
        }
        if (composite) return false;
    }
    return true;
}

U64 pollard_rho_u64(U64 n) {
    if (n % 2ULL == 0ULL) return 2ULL;
    for (U64 c = 1ULL;; ++c) {
        U64 x = 2ULL;
        U64 y = 2ULL;
        U64 d = 1ULL;
        while (d == 1ULL) {
            x = (mul_mod_u64(x, x, n) + c) % n;
            y = (mul_mod_u64(y, y, n) + c) % n;
            y = (mul_mod_u64(y, y, n) + c) % n;
            const U64 diff = x > y ? x - y : y - x;
            d = std::gcd(diff, n);
        }
        if (d != n) return d;
    }
}

void factor_recursive(U64 n, std::vector<U64>& out) {
    if (n == 1ULL) return;
    if (is_prime_u64(n)) {
        out.push_back(n);
        return;
    }
    const U64 factor = pollard_rho_u64(n);
    factor_recursive(factor, out);
    factor_recursive(n / factor, out);
}

std::vector<U64> factorize_u64(U64 n) {
    std::vector<U64> out;
    if (n < 2ULL) return out;
    factor_recursive(n, out);
    std::sort(out.begin(), out.end());
    return out;
}

} // namespace codes_pollard_rho_factor_d64
