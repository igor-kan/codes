#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kirchhoff_matrix_tree_d61 {
class MatrixTreeCounter {
public:
    explicit MatrixTreeCounter(int vertices);
    void add_edge(int u, int v);
    std::int64_t spanning_tree_count() const;
    MatrixTreeResult analyze() const;
    int vertex_count() const;
private:
    int n_ = 0;
    std::vector<std::vector<std::int64_t>> lap_;
    static std::int64_t bareiss_determinant(std::vector<std::vector<std::int64_t>> m);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kirchhoff_matrix_tree_d61
