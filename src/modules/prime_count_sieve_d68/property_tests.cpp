#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_prime_count_sieve_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int limit = 0; limit <= 500; ++limit) {
    const PrimeCountReport report = count_primes_sieve(limit);
    assert(report.count == count_primes_trial(limit));
    if (report.count > 0) {
        assert(report.largest >= 2);
        assert(report.largest <= limit);
    } else {
        assert(report.largest == 0);
    }
}
std::uint64_t state = 11235813ULL;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int limit = 500 + static_cast<int>(state % 2500ULL);
    const PrimeCountReport report = count_primes_sieve(limit);
    assert(report.count == count_primes_trial(limit));
}
    return 0;
}
