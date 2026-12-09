#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_longest_common_prefix_d68 {
std::string longest_common_prefix(const std::vector<std::string>& words);
std::size_t longest_common_prefix_length(const std::vector<std::string>& words);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_longest_common_prefix_d68
