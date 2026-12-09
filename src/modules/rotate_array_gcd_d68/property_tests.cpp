#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotate_array_gcd_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int n = 1; n <= 30; ++n) {
    for (int shift = -25; shift <= 25; ++shift) {
        std::vector<int> values(static_cast<std::size_t>(n), 0);
        for (int i = 0; i < n; ++i) {
            values[static_cast<std::size_t>(i)] = i * 7 + 1;
        }
        std::vector<int> ref = rotate_left_reference(values, shift);
        const RotationReport report = rotate_left(values, shift);
        assert(report.shift >= 0);
        assert(report.shift < n);
        for (int i = 0; i < n; ++i) {
            assert(values[static_cast<std::size_t>(i)] ==
                   ref[static_cast<std::size_t>(i)]);
        }
    }
}
    return 0;
}
