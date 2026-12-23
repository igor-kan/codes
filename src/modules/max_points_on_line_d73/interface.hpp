#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_max_points_on_line_d73 {
CollinearReport max_collinear_points(const std::vector<PointI>& points);
int max_collinear_points_bruteforce(const std::vector<PointI>& points);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_max_points_on_line_d73
