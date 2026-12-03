#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_mobius_sieve_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 908172635;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int limit = 1 + static_cast<int>(state % 400ULL);
    const MobiusTable table = build_mobius_table(limit);
    for (int n = 1; n <= limit; ++n) {
        int expected = 0;
        bool square_free = true;
        int factors = 0;
        int x = n;
        for (int d = 2; static_cast<long long>(d) * d <= x; ++d) {
            if (x % d != 0) continue;
            int power = 0;
            while (x % d == 0) {
                x /= d;
                ++power;
            }
            if (power > 1) square_free = false;
            ++factors;
        }
        if (x > 1) ++factors;
        if (square_free) {
            expected = (factors % 2 == 0) ? 1 : -1;
        }
        if (n == 1) expected = 1;
        assert(table.mu[static_cast<std::size_t>(n)] == expected);
    }
    long long running = 0;
    for (int n = 1; n <= limit; ++n) {
        running += static_cast<long long>(table.mu[static_cast<std::size_t>(n)]);
        assert(table.prefix[static_cast<std::size_t>(n)] == running);
    }
    for (int n = 1; n <= limit; ++n) {
        long long divisor_sum = 0;
        for (int d = 1; d <= n; ++d) {
            if (n % d == 0) {
                divisor_sum += static_cast<long long>(table.mu[static_cast<std::size_t>(d)]);
            }
        }
        assert(divisor_sum == (n == 1 ? 1LL : 0LL));
    }
}
    return 0;
}
