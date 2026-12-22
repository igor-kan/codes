#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_stable_marriage_d72 {
StableMarriageReport stable_marriage(const std::vector<std::vector<int>>& men_pref, const std::vector<std::vector<int>>& women_pref);
bool stable_marriage_is_stable(const StableMarriageReport& report, const std::vector<std::vector<int>>& men_pref, const std::vector<std::vector<int>>& women_pref);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_stable_marriage_d72
