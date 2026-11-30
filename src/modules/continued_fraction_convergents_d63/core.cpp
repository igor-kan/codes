#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_continued_fraction_convergents_d63 {

std::vector<std::int64_t> continued_fraction_terms(std::int64_t numerator,
                                                  std::int64_t denominator) {
    if (denominator <= 0) {
        throw std::invalid_argument("continued_fraction_terms: denominator must be positive");
    }
    if (numerator < 0) {
        throw std::invalid_argument("continued_fraction_terms: numerator must be non-negative");
    }
    std::vector<std::int64_t> terms;
    std::int64_t a = numerator;
    std::int64_t b = denominator;
    while (true) {
        terms.push_back(a / b);
        const std::int64_t r = a % b;
        if (r == 0) break;
        a = b;
        b = r;
    }
    return terms;
}
Convergent convergent_from_terms(const std::vector<std::int64_t>& terms,
                                 std::size_t index) {
    if (terms.empty() || index >= terms.size()) {
        throw std::out_of_range("convergent_from_terms: index outside expansion");
    }
    std::int64_t h_prev1 = 1;
    std::int64_t h_prev2 = 0;
    std::int64_t k_prev1 = 0;
    std::int64_t k_prev2 = 1;
    for (std::size_t i = 0; i <= index; ++i) {
        const std::int64_t a = terms[i];
        const std::int64_t h = a * h_prev1 + h_prev2;
        const std::int64_t k = a * k_prev1 + k_prev2;
        h_prev2 = h_prev1;
        h_prev1 = h;
        k_prev2 = k_prev1;
        k_prev1 = k;
    }
    return Convergent{h_prev1, k_prev1};
}
std::vector<Convergent> continued_fraction_convergents(std::int64_t numerator,
                                                       std::int64_t denominator) {
    const std::vector<std::int64_t> terms =
        continued_fraction_terms(numerator, denominator);
    std::vector<Convergent> out;
    out.reserve(terms.size());
    for (std::size_t i = 0; i < terms.size(); ++i) {
        out.push_back(convergent_from_terms(terms, i));
    }
    return out;
}

} // namespace codes_continued_fraction_convergents_d63
