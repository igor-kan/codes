#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gray_code_reflected_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int bits = 1; bits <= 12; ++bits) {
    const GrayCodeResult sequence = gray_code_sequence(bits);
    const std::uint32_t total = 1u << static_cast<unsigned>(bits);
    assert(sequence.codes.size() == static_cast<std::size_t>(total));
    assert(sequence.bits == bits);
    assert(sequence.codes.front() == 0u);
    std::vector<char> seen(static_cast<std::size_t>(total), 0);
    for (std::size_t i = 0; i < sequence.codes.size(); ++i) {
        const std::uint32_t code = sequence.codes[i];
        assert(code < total);
        assert(seen[static_cast<std::size_t>(code)] == 0);
        seen[static_cast<std::size_t>(code)] = 1;
        if (i > 0) {
            assert(gray_code_adjacent_differ_by_one(sequence.codes[i - 1], code));
        }
    }
}
    return 0;
}
