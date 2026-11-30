#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bsgs_discrete_log_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 424242;
    const std::int64_t primes[3] = {101, 1009, 65537};
    for (int pi = 0; pi < 3; ++pi) {
        const std::int64_t p = primes[pi];
        for (int trial = 0; trial < 12; ++trial) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t base = 2 + static_cast<std::int64_t>(state % static_cast<std::uint64_t>(p - 2));
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t e = static_cast<std::int64_t>(state % static_cast<std::uint64_t>(p - 1));
            const std::int64_t target = mod_pow_i64(base, e, p);
            DiscreteLogResult r = baby_step_giant_step(base, target, p);
            assert(r.found);
            assert(r.exponent >= 0);
            assert(mod_pow_i64(base, r.exponent, p) == target);
        }
    }
    return 0;
}
