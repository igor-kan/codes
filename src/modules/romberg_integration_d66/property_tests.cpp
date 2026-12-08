#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_romberg_integration_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 314159265ULL;
auto polynomial = [](double x) {
    return 0.75 * x * x - 1.5 * x + 2.25;
};
for (int trial = 0; trial < 90; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const double lo = static_cast<double>(state % 1000ULL) / 100.0 - 5.0;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const double span = 0.1 + static_cast<double>(state % 900ULL) / 100.0;
    const double hi = lo + span;
    const RombergResult measured = romberg_integrate(polynomial, lo, hi, 12, 1e-12);
    const double exact = 0.25 * (hi * hi * hi - lo * lo * lo) -
                         0.75 * (hi * hi - lo * lo) + 2.25 * (hi - lo);
    assert(std::abs(measured.value - exact) < 1e-9);
    assert(measured.levels <= 12);
    assert(measured.error_estimate >= 0.0);
}
    return 0;
}
