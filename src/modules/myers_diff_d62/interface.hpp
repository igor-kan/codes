#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_myers_diff_d62 {
std::vector<DiffOp> myers_diff(const std::string& a, const std::string& b);
std::string apply_diff(const std::string& a, const std::vector<DiffOp>& ops);
int indel_distance_dp(const std::string& a, const std::string& b);
DiffStats diff_stats(const std::vector<DiffOp>& ops);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_myers_diff_d62
