#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_extended_euclid_bezout_d67 {
BezoutIdentity extended_euclid(long long a, long long b);
long long euclid_gcd(long long a, long long b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_extended_euclid_bezout_d67
