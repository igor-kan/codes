#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_gray_code_reflected_d67 {
GrayCodeResult gray_code_sequence(int bits);
bool gray_code_adjacent_differ_by_one(std::uint32_t a, std::uint32_t b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_gray_code_reflected_d67
