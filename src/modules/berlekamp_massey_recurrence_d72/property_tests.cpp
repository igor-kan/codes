#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_berlekamp_massey_recurrence_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const std::int64_t MOD = 1000000007LL;
std::uint64_t state = 72040004ULL;
for (int trial = 0; trial < 160; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int order = static_cast<int>(state % 5ULL) + 1;
    std::vector<std::int64_t> coeffs(static_cast<std::size_t>(order), 0);
    for (int j = 0; j < order; ++j) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        coeffs[static_cast<std::size_t>(j)] = static_cast<std::int64_t>(state % 19ULL);
    }
    if (coeffs[static_cast<std::size_t>(order - 1)] == 0) coeffs[static_cast<std::size_t>(order - 1)] = 1;
    std::vector<std::int64_t> seq(static_cast<std::size_t>(order), 0);
    for (int j = 0; j < order; ++j) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        seq[static_cast<std::size_t>(j)] = static_cast<std::int64_t>(state % 23ULL);
    }
    const int length = order + 30;
    for (int idx = order; idx < length; ++idx) {
        std::int64_t next = 0;
        for (int j = 0; j < order; ++j) {
            next = (next + coeffs[static_cast<std::size_t>(j)] * seq[static_cast<std::size_t>(idx - 1 - j)]) % MOD;
        }
        seq.push_back(next);
    }
    const RecurrenceReport report = berlekamp_massey(seq, MOD);
    assert(report.valid);
    assert(report.order <= order);
    assert(static_cast<int>(report.coefficients.size()) == report.order);
    assert(verify_recurrence(seq, report.coefficients, MOD));
}
    return 0;
}
