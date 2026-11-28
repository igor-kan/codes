#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_crt_general_d61 {
std::int64_t crt_extended_gcd(std::int64_t a, std::int64_t b, std::int64_t& x, std::int64_t& y);
CrtSolution crt_combine(const std::vector<std::int64_t>& residues, const std::vector<std::int64_t>& moduli);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_crt_general_d61
