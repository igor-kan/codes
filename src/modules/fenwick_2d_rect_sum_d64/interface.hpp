#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_fenwick_2d_rect_sum_d64 {
Fenwick2D make_fenwick_2d(int rows, int cols);
void fenwick2d_add(Fenwick2D& fw, int r, int c, std::int64_t delta);
std::int64_t fenwick2d_prefix(const Fenwick2D& fw, int r, int c);
std::int64_t fenwick2d_rect(const Fenwick2D& fw, int r1, int c1, int r2, int c2);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_fenwick_2d_rect_sum_d64
