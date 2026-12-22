#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_berlekamp_massey_recurrence_d72 {
RecurrenceReport berlekamp_massey(const std::vector<std::int64_t>& sequence, std::int64_t mod);
bool verify_recurrence(const std::vector<std::int64_t>& sequence, const std::vector<std::int64_t>& coefficients, std::int64_t mod);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_berlekamp_massey_recurrence_d72
