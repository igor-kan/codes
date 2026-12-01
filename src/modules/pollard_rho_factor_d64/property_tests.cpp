#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_pollard_rho_factor_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 777;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const U64 n = 2ULL + state % 2000000ULL;
    std::vector<U64> factors = factorize_u64(n);
    U64 product = 1ULL;
    for (U64 p : factors) {
        assert(is_prime_u64(p));
        product *= p;
        if (product > n) break;
    }
    assert(product == n);
    for (std::size_t i = 1; i < factors.size(); ++i) {
        assert(factors[i - 1] <= factors[i]);
    }
}
    return 0;
}
