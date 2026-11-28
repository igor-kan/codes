#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_duval_lyndon_factor_d61 {
std::vector<LyndonFactor> duval_factorize(const std::string& s);
bool is_lyndon_word(const std::string& s, int start, int len);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_duval_lyndon_factor_d61
