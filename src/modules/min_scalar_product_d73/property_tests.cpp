#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_scalar_product_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73030003ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = 1U + static_cast<std::size_t>(state % 6ULL);
    std::vector<long long> a;
    std::vector<long long> b;
    a.reserve(n);
    b.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a.push_back(static_cast<long long>(state % 11ULL) - 5LL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        b.push_back(static_cast<long long>(state % 11ULL) - 5LL);
    }
    const ScalarProductReport fast = minimum_scalar_product(a, b);
    const long long slow = minimum_scalar_product_bruteforce(a, b);
    assert(fast.valid && fast.size == n);
    assert(fast.dot == slow);
}
    return 0;
}
