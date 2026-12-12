#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_set_matrix_zeroes_d70 {
MatrixZeroReport zero_matrix_inplace(std::vector<std::vector<int>>& matrix);
std::vector<std::vector<int>> zero_matrix_reference(const std::vector<std::vector<int>>& matrix);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_set_matrix_zeroes_d70
