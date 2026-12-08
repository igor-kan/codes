#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_extended_euclid_bezout_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 31415926ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long a = static_cast<long long>(state % 4001ULL) - 2000;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long b = static_cast<long long>(state % 4001ULL) - 2000;
    const BezoutIdentity measured = extended_euclid(a, b);
    assert(measured.gcd == euclid_gcd(a, b));
    assert(measured.gcd >= 0);
    assert(a * measured.coefficient_a + b * measured.coefficient_b == measured.gcd);
}
    return 0;
}
