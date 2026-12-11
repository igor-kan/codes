#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_lps_subsequence_d69 {
LpsReport longest_palindromic_subsequence(const std::string& text);
std::size_t lps_via_reverse_lcs(const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_lps_subsequence_d69
