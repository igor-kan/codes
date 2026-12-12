#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_jump_game_reach_d70 {
JumpReport can_jump_greedy(const std::vector<int>& jumps);
bool can_jump_bruteforce(const std::vector<int>& jumps);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_jump_game_reach_d70
