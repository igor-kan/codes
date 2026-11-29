#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_dancing_links_exact_cover_d62 {
std::vector<std::vector<int>> exact_cover_solutions(int primary_columns, int secondary_columns, const std::vector<std::vector<int>>& rows, int limit);
int exact_cover_count(int primary_columns, int secondary_columns, const std::vector<std::vector<int>>& rows);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_dancing_links_exact_cover_d62
