#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_base_neg2_conversion_d72 {
NegBaseReport to_base_neg2(std::int64_t value);
ParsedNegBase from_base_neg2(const std::string& digits);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_base_neg2_conversion_d72
