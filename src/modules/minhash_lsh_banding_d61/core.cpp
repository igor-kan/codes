#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_minhash_lsh_banding_d61 {

MinHashLsh::MinHashLsh(MinHashConfig config) : cfg_(config) {}
std::uint64_t MinHashLsh::mix(std::uint64_t x, std::uint64_t seed) {
    std::uint64_t z = x + seed + 0x9e3779b97f4a7c15ULL;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}
std::vector<std::uint64_t> MinHashLsh::signature(const std::vector<std::int64_t>& set) const {
    std::vector<std::uint64_t> out;
    if (set.empty() || cfg_.permutations <= 0) return out;
    out.reserve(static_cast<std::size_t>(cfg_.permutations));
    for (int p = 0; p < cfg_.permutations; ++p) {
        std::uint64_t seed = 0x9e3779b97f4a7c15ULL * static_cast<std::uint64_t>(p + 1);
        std::uint64_t best = std::numeric_limits<std::uint64_t>::max();
        for (std::int64_t x : set) {
            std::uint64_t h = mix(static_cast<std::uint64_t>(x), seed);
            if (h < best) best = h;
        }
        out.push_back(best);
    }
    return out;
}
double MinHashLsh::estimate_similarity(const std::vector<std::int64_t>& a, const std::vector<std::int64_t>& b) const {
    if (a.empty() && b.empty()) return 1.0;
    std::vector<std::uint64_t> sa = signature(a);
    std::vector<std::uint64_t> sb = signature(b);
    if (sa.empty() || sa.size() != sb.size()) return 0.0;
    std::size_t equal = 0;
    for (std::size_t i = 0; i < sa.size(); ++i) {
        if (sa[i] == sb[i]) ++equal;
    }
    return static_cast<double>(equal) / static_cast<double>(sa.size());
}
double MinHashLsh::exact_jaccard(const std::vector<std::int64_t>& a, const std::vector<std::int64_t>& b) {
    if (a.empty() && b.empty()) return 1.0;
    if (a.empty() || b.empty()) return 0.0;
    std::vector<std::int64_t> x = a;
    std::vector<std::int64_t> y = b;
    std::sort(x.begin(), x.end());
    x.erase(std::unique(x.begin(), x.end()), x.end());
    std::sort(y.begin(), y.end());
    y.erase(std::unique(y.begin(), y.end()), y.end());
    std::size_t i = 0, j = 0, inter = 0;
    while (i < x.size() && j < y.size()) {
        if (x[i] < y[j]) {
            ++i;
        } else if (y[j] < x[i]) {
            ++j;
        } else {
            ++inter;
            ++i;
            ++j;
        }
    }
    std::size_t uni = x.size() + y.size() - inter;
    return uni == 0 ? 1.0 : static_cast<double>(inter) / static_cast<double>(uni);
}
std::vector<std::pair<int, int>> MinHashLsh::candidate_pairs(
    const std::vector<std::vector<std::int64_t>>& docs) const {
    std::vector<std::pair<int, int>> out;
    if (cfg_.bands <= 0 || cfg_.permutations <= 0) return out;
    if (cfg_.permutations % cfg_.bands != 0) return out;
    int rows = cfg_.permutations / cfg_.bands;
    std::vector<std::vector<std::uint64_t>> sigs;
    sigs.reserve(docs.size());
    for (const std::vector<std::int64_t>& doc : docs) sigs.push_back(signature(doc));
    for (std::size_t i = 0; i < sigs.size(); ++i) {
        for (std::size_t j = i + 1; j < sigs.size(); ++j) {
            bool hit = false;
            for (int b = 0; b < cfg_.bands && !hit; ++b) {
                bool same = true;
                for (int r = 0; r < rows; ++r) {
                    std::size_t idx = static_cast<std::size_t>(b * rows + r);
                    if (idx >= sigs[i].size() || sigs[i][idx] != sigs[j][idx]) {
                        same = false;
                        break;
                    }
                }
                if (same) hit = true;
            }
            if (hit) out.push_back(std::make_pair(static_cast<int>(i), static_cast<int>(j)));
        }
    }
    return out;
}
int MinHashLsh::permutations() const {
    return cfg_.permutations;
}

} // namespace codes_minhash_lsh_banding_d61
