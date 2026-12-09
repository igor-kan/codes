#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_next_permutation_lex_d68 {
PermutationStep next_permutation_lex(std::vector<int>& seq);
bool next_permutation_reference(std::vector<int>& seq);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_next_permutation_lex_d68
