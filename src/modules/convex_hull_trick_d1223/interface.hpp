#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_convex_hull_trick_d1223 {
class ConvexHullTrick {
    std::vector<ChtLine> q_;
    std::size_t head_;
    static bool bad(const ChtLine& l1, const ChtLine& l2, const ChtLine& l3);
public:
    ConvexHullTrick();
    void add_line(std::int64_t m, std::int64_t b);
    std::int64_t query_min(std::int64_t x);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_convex_hull_trick_d1223
