#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_wildcard_matching_dp_d71 {
WildcardReport wildcard_match(const std::string& text, const std::string& pattern);
bool wildcard_match_reference(const std::string& text, const std::string& pattern);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_wildcard_matching_dp_d71
