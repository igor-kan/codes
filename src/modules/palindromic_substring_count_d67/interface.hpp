#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_palindromic_substring_count_d67 {
PalindromeStats count_palindromic_substrings(const std::string& text);
long long count_palindromic_bruteforce(const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_palindromic_substring_count_d67
