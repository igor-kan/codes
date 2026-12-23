#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_max_product_three_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73010001ULL;
for (int trial = 0; trial < 160; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 12ULL);
    std::vector<long long> values;
    values.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values.push_back(static_cast<long long>(state % 21ULL) - 10LL);
    }
    const MaxProductReport fast = max_product_of_three(values);
    const long long slow = max_product_of_three_bruteforce(values);
    assert(fast.count == n);
    assert(fast.valid == (n >= 3U));
    if (fast.valid) {
        assert(fast.product == slow);
        if (n == 3U) assert(fast.product == values[0] * values[1] * values[2]);
    }
}
    return 0;
}
