#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_nqueens_bitmask_d66;
    validate_problem_size(1);
    assert(nqueens_count(1) == 1);
assert(nqueens_count(2) == 0);
assert(nqueens_count(3) == 0);
assert(nqueens_count(4) == 2);
assert(nqueens_count(5) == 10);
assert(nqueens_count(6) == 4);
assert(nqueens_count(7) == 40);
assert(nqueens_count(8) == 92);
const std::vector<QueensBoard> solutions = nqueens_solutions(4);
assert(solutions.size() == 2);
auto valid_board = [](const std::vector<int>& columns) {
    for (std::size_t i = 0; i < columns.size(); ++i) {
        for (std::size_t j = i + 1; j < columns.size(); ++j) {
            if (columns[i] == columns[j]) return false;
            if (std::abs(columns[i] - columns[j]) ==
                static_cast<int>(j - i)) return false;
        }
    }
    return true;
};
for (const QueensBoard& board : solutions) {
    assert(board.columns.size() == 4);
    assert(valid_board(board.columns));
}
assert(nqueens_solutions(2).empty());
bool threw_bad_size = false;
try {
    nqueens_count(0);
} catch (const std::invalid_argument&) {
    threw_bad_size = true;
}
assert(threw_bad_size);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
