#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_minhash_lsh_banding_d61 {
class MinHashLsh {
public:
    explicit MinHashLsh(MinHashConfig config);
    std::vector<std::uint64_t> signature(const std::vector<std::int64_t>& set) const;
    double estimate_similarity(const std::vector<std::int64_t>& a, const std::vector<std::int64_t>& b) const;
    std::vector<std::pair<int, int>> candidate_pairs(const std::vector<std::vector<std::int64_t>>& docs) const;
    static double exact_jaccard(const std::vector<std::int64_t>& a, const std::vector<std::int64_t>& b);
    int permutations() const;
private:
    MinHashConfig cfg_;
    static std::uint64_t mix(std::uint64_t x, std::uint64_t seed);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_minhash_lsh_banding_d61
