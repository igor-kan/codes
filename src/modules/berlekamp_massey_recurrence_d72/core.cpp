#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_berlekamp_massey_recurrence_d72 {

namespace bm_detail {

std::int64_t normalize(std::int64_t value, std::int64_t mod) {
    std::int64_t r = value % mod;
    if (r < 0) r += mod;
    return r;
}

std::int64_t mod_pow(std::int64_t base, std::int64_t exp, std::int64_t mod) {
    std::int64_t result = 1;
    std::int64_t b = normalize(base, mod);
    while (exp > 0) {
        if ((exp & 1LL) != 0) result = (result * b) % mod;
        b = (b * b) % mod;
        exp >>= 1LL;
    }
    return result;
}

} // namespace bm_detail

RecurrenceReport berlekamp_massey(const std::vector<std::int64_t>& sequence, std::int64_t mod) {
    RecurrenceReport report{{}, 0, false};
    if (mod <= 1) return report;
    const int n = static_cast<int>(sequence.size());
    std::vector<std::int64_t> s(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        s[static_cast<std::size_t>(i)] = bm_detail::normalize(sequence[static_cast<std::size_t>(i)], mod);
    }
    std::vector<std::int64_t> C(1, 1);
    std::vector<std::int64_t> B(1, 1);
    int L = 0;
    int m = 1;
    std::int64_t b = 1;
    for (int idx = 0; idx < n; ++idx) {
        if (C.size() < static_cast<std::size_t>(L) + 1U) C.resize(static_cast<std::size_t>(L) + 1U, 0);
        std::int64_t d = s[static_cast<std::size_t>(idx)];
        for (int i = 1; i <= L; ++i) {
            d = (d + C[static_cast<std::size_t>(i)] * s[static_cast<std::size_t>(idx - i)]) % mod;
        }
        if (d == 0) {
            ++m;
            continue;
        }
        const std::vector<std::int64_t> T = C;
        const std::int64_t coef = (d * bm_detail::mod_pow(b, mod - 2, mod)) % mod;
        const std::size_t needed = B.size() + static_cast<std::size_t>(m);
        if (C.size() < needed) C.resize(needed, 0);
        for (std::size_t j = 0; j < B.size(); ++j) {
            const std::size_t pos = j + static_cast<std::size_t>(m);
            C[pos] = bm_detail::normalize(C[pos] - coef * B[j], mod);
        }
        if (2 * L <= idx) {
            L = idx + 1 - L;
            B = T;
            b = d;
            m = 1;
        } else {
            ++m;
        }
    }
    if (C.size() < static_cast<std::size_t>(L) + 1U) C.resize(static_cast<std::size_t>(L) + 1U, 0);
    report.coefficients.reserve(static_cast<std::size_t>(L));
    for (int i = 1; i <= L; ++i) {
        report.coefficients.push_back(bm_detail::normalize(-C[static_cast<std::size_t>(i)], mod));
    }
    report.order = L;
    report.valid = true;
    return report;
}

bool verify_recurrence(const std::vector<std::int64_t>& sequence, const std::vector<std::int64_t>& coefficients, std::int64_t mod) {
    if (mod <= 1) return false;
    const std::size_t L = coefficients.size();
    if (sequence.size() < L) return false;
    if (L == 0) {
        for (std::int64_t value : sequence) {
            if (bm_detail::normalize(value, mod) != 0) return false;
        }
        return true;
    }
    for (std::size_t idx = L; idx < sequence.size(); ++idx) {
        std::int64_t acc = 0;
        for (std::size_t j = 0; j < L; ++j) {
            const std::int64_t term = bm_detail::normalize(coefficients[j], mod) * bm_detail::normalize(sequence[idx - 1U - j], mod);
            acc = (acc + term) % mod;
        }
        if (acc != bm_detail::normalize(sequence[idx], mod)) return false;
    }
    return true;
}

} // namespace codes_berlekamp_massey_recurrence_d72
