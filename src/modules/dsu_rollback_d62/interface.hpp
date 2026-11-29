#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_dsu_rollback_d62 {
class RollbackDsu {
public:
    explicit RollbackDsu(int n);
    int find(int x) const;
    bool unite(int a, int b);
    bool connected(int a, int b) const;
    int component_count() const;
    int snapshot() const;
    void rollback(int snapshot);
    int size() const;
private:
    std::vector<int> parent_;
    std::vector<int> weight_;
    std::vector<RollbackChange> history_;
    int comps_ = 0;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_dsu_rollback_d62
