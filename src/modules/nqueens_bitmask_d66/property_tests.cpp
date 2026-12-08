#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_nqueens_bitmask_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int n = 1; n <= 9; ++n) {
    const long long counted = nqueens_count(n);
    const std::vector<QueensBoard> boards = nqueens_solutions(n);
    assert(counted == static_cast<long long>(boards.size()));
    for (const QueensBoard& board : boards) {
        assert(static_cast<int>(board.columns.size()) == n);
        std::vector<char> used(static_cast<std::size_t>(n), 0);
        for (int column : board.columns) {
            assert(column >= 0 && column < n);
            assert(used[static_cast<std::size_t>(column)] == 0);
            used[static_cast<std::size_t>(column)] = 1;
        }
        for (std::size_t i = 0; i < board.columns.size(); ++i) {
            for (std::size_t j = i + 1; j < board.columns.size(); ++j) {
                assert(board.columns[i] != board.columns[j]);
                assert(std::abs(board.columns[i] - board.columns[j]) !=
                       static_cast<int>(j - i));
            }
        }
    }
}
assert(nqueens_count(10) == 724);
    return 0;
}
