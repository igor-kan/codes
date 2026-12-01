#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_pollard_rho_factor_d64 {
U64 mul_mod_u64(U64 a, U64 b, U64 mod);
U64 pow_mod_u64(U64 base, U64 exp, U64 mod);
bool is_prime_u64(U64 n);
std::vector<U64> factorize_u64(U64 n);
U64 pollard_rho_u64(U64 n);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_pollard_rho_factor_d64
