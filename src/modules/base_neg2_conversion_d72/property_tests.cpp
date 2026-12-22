#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_base_neg2_conversion_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72050005ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::int64_t value = static_cast<std::int64_t>(state % 2000001ULL) - 1000000LL;
    const NegBaseReport enc = to_base_neg2(value);
    assert(enc.valid);
    assert(!enc.digits.empty());
    if (value != 0) assert(enc.digits[0] == '1');
    for (char ch : enc.digits) assert(ch == '0' || ch == '1');
    const ParsedNegBase dec = from_base_neg2(enc.digits);
    assert(dec.valid);
    assert(dec.value == value);
}
assert(from_base_neg2(to_base_neg2(std::numeric_limits<std::int64_t>::max()).digits).value == std::numeric_limits<std::int64_t>::max());
assert(from_base_neg2(to_base_neg2(std::numeric_limits<std::int64_t>::min()).digits).value == std::numeric_limits<std::int64_t>::min());
    return 0;
}
