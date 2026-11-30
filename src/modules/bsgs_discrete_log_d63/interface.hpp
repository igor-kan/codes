#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_bsgs_discrete_log_d63 {
std::int64_t mod_pow_i64(std::int64_t base, std::int64_t exp, std::int64_t mod);
std::int64_t mod_inverse_i64(std::int64_t value, std::int64_t mod);
DiscreteLogResult baby_step_giant_step(std::int64_t base, std::int64_t target, std::int64_t mod);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_bsgs_discrete_log_d63
