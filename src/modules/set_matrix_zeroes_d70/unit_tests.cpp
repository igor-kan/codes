#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_set_matrix_zeroes_d70;
    validate_problem_size(1);
    std::vector<std::vector<int>> first = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
MatrixZeroReport r1 = zero_matrix_inplace(first);
assert(r1.rows == 3 && r1.cols == 3 && r1.had_zero);
std::vector<std::vector<int>> expect1 = {{1, 0, 1}, {0, 0, 0}, {1, 0, 1}};
assert(first == expect1);
std::vector<std::vector<int>> second = {{0, 1, 2, 0}, {3, 4, 5, 2}, {1, 3, 1, 5}};
MatrixZeroReport r2 = zero_matrix_inplace(second);
assert(r2.had_zero);
std::vector<std::vector<int>> expect2 = {{0, 0, 0, 0}, {0, 4, 5, 0}, {0, 3, 1, 0}};
assert(second == expect2);
std::vector<std::vector<int>> clean = {{1, 2}, {3, 4}};
MatrixZeroReport r3 = zero_matrix_inplace(clean);
assert(!r3.had_zero && clean == (std::vector<std::vector<int>>{{1, 2}, {3, 4}}));
std::vector<std::vector<int>> empty;
assert(zero_matrix_inplace(empty).rows == 0);
std::vector<std::vector<int>> zero_cell = {{0}};
assert(zero_matrix_inplace(zero_cell).had_zero && zero_cell[0][0] == 0);
std::vector<std::vector<int>> ragged = {{1, 2}, {3}};
assert(!zero_matrix_inplace(ragged).had_zero);
assert(ragged == (std::vector<std::vector<int>>{{1, 2}, {3}}));
std::vector<std::vector<int>> third = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
assert(zero_matrix_reference(third) == expect1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
