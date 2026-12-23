#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_polygon_centroid_d73 {
CentroidReport polygon_centroid(const std::vector<PointD>& poly);
CentroidReport polygon_centroid_triangle_fan(const std::vector<PointD>& poly);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_polygon_centroid_d73
