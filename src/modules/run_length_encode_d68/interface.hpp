#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_run_length_encode_d68 {
std::string run_length_encode(const std::string& input);
std::string run_length_decode(const std::string& encoded);
RunLengthReport run_length_stats(const std::string& input);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_run_length_encode_d68
