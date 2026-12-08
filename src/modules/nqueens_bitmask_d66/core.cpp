#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_nqueens_bitmask_d66 {

namespace {

void queens_count_rec(int n, int row, std::uint64_t columns,
                      std::uint64_t descending, std::uint64_t ascending,
                      long long& total) {
    if (row == n) {
        ++total;
        return;
    }
    const std::uint64_t full = (1ULL << static_cast<unsigned>(n)) - 1ULL;
    std::uint64_t available = full & ~(columns | descending | ascending);
    while (available != 0) {
        const std::uint64_t bit = available & (~available + 1ULL);
        available ^= bit;
        queens_count_rec(n, row + 1, columns | bit, (descending | bit) << 1U,
                         (ascending | bit) >> 1U, total);
    }
}

void queens_enum_rec(int n, int row, std::uint64_t columns,
                     std::uint64_t descending, std::uint64_t ascending,
                     std::vector<int>& placed,
                     std::vector<QueensBoard>& boards) {
    if (row == n) {
        boards.push_back(QueensBoard{placed});
        return;
    }
    const std::uint64_t full = (1ULL << static_cast<unsigned>(n)) - 1ULL;
    std::uint64_t available = full & ~(columns | descending | ascending);
    while (available != 0) {
        const std::uint64_t bit = available & (~available + 1ULL);
        available ^= bit;
        int column = 0;
        while (((bit >> static_cast<unsigned>(column)) & 1ULL) == 0) ++column;
        placed[static_cast<std::size_t>(row)] = column;
        queens_enum_rec(n, row + 1, columns | bit, (descending | bit) << 1U,
                        (ascending | bit) >> 1U, placed, boards);
    }
}

} // namespace

long long nqueens_count(int n) {
    if (n < 1) {
        throw std::invalid_argument("nqueens: board size must be positive");
    }
    if (n > 24) {
        throw std::invalid_argument("nqueens: board size exceeds 64-bit mask capacity");
    }
    long long total = 0;
    queens_count_rec(n, 0, 0, 0, 0, total);
    return total;
}

std::vector<QueensBoard> nqueens_solutions(int n) {
    if (n < 1) {
        throw std::invalid_argument("nqueens: board size must be positive");
    }
    if (n > 12) {
        throw std::invalid_argument("nqueens: enumeration limited to small boards");
    }
    std::vector<QueensBoard> boards;
    std::vector<int> placed(static_cast<std::size_t>(n), 0);
    queens_enum_rec(n, 0, 0, 0, 0, placed, boards);
    return boards;
}

} // namespace codes_nqueens_bitmask_d66
