#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_hld_path_max_d1224 {
class HldPathMax {
    int n_, pos_ctr_;
    std::vector<int> par_, dep_, sz_, heavy_, head_, pos_;
    std::vector<std::int64_t> seg_;
    int seg_sz_;
    void seg_set(int i, std::int64_t v);
    std::int64_t seg_max(int l, int r) const;
public:
    HldPathMax(int n, const std::vector<HldEdge>& edges);
    void set_val(int u, std::int64_t v);
    std::int64_t query_path_max(int u, int v) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_hld_path_max_d1224
