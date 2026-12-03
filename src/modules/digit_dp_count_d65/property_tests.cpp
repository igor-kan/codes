#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_digit_dp_count_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 246810121;
for (int trial = 0; trial < 45; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long bound = static_cast<long long>(state % 400000ULL);
    long long brute = 0;
    for (long long v = 0; v <= bound; ++v) {
        long long x = v;
        int previous = -1;
        bool ok = true;
        while (x > 0) {
            const int digit = static_cast<int>(x % 10);
            if (previous == digit) {
                ok = false;
                break;
            }
            previous = digit;
            x /= 10;
        }
        if (ok) ++brute;
    }
    const long long got = count_no_adjacent_equal(bound);
    assert(got == brute);
    assert(got >= 0 && got <= bound + 1);
    if (bound > 0) {
        assert(count_no_adjacent_equal(bound) >= count_no_adjacent_equal(bound - 1));
    }
}
    return 0;
}
