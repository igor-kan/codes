#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_isomorphic_strings_d68 {
IsomorphicReport are_isomorphic(const std::string& a, const std::string& b);
bool are_isomorphic_bruteforce(const std::string& a, const std::string& b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_isomorphic_strings_d68
