#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_minhash_lsh_banding_d61;
    validate_problem_size(1);
    MinHashLsh lsh(MinHashConfig{64, 8});
    assert(lsh.permutations() == 64);
    std::vector<std::int64_t> a = {1, 2, 3, 4, 5};
    std::vector<std::int64_t> b = {1, 2, 3, 4, 5};
    std::vector<std::int64_t> c = {20, 21, 22};
    auto sa = lsh.signature(a);
    auto sb = lsh.signature(b);
    assert(sa.size() == 64 && sa == sb);
    assert(lsh.estimate_similarity(a, b) == 1.0);
    assert(lsh.exact_jaccard(a, b) == 1.0);
    assert(lsh.exact_jaccard(a, c) == 0.0);
    assert(lsh.signature(c).size() == 64);
    std::vector<std::vector<std::int64_t>> docs = {a, b, c};
    auto pairs = lsh.candidate_pairs(docs);
    bool duplicate_found = false;
    for (const auto& pr : pairs) {
        assert(pr.first < pr.second);
        if (pr.first == 0 && pr.second == 1) duplicate_found = true;
    }
    assert(duplicate_found);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
