#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_minhash_lsh_banding_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    MinHashLsh lsh(MinHashConfig{32, 4});
    std::vector<std::vector<std::int64_t>> corpus;
    for (int d = 0; d < 6; ++d) {
        std::vector<std::int64_t> doc;
        for (int j = 0; j < 20; ++j) doc.push_back((d * 7 + j * 3) % 23);
        corpus.push_back(doc);
    }
    corpus.push_back(corpus[0]);
    for (std::size_t d = 0; d < corpus.size(); ++d) {
        auto sig = lsh.signature(corpus[d]);
        assert(sig.size() == 32);
        assert(lsh.estimate_similarity(corpus[d], corpus[d]) == 1.0);
        assert(lsh.exact_jaccard(corpus[d], corpus[d]) == 1.0);
    }
    double ab = lsh.exact_jaccard(corpus[0], corpus[1]);
    assert(ab >= 0.0 && ab <= 1.0);
    assert(lsh.exact_jaccard(corpus[0], corpus[1]) == lsh.exact_jaccard(corpus[1], corpus[0]));
    auto pairs = lsh.candidate_pairs(corpus);
    bool duplicate_found = false;
    for (const auto& pr : pairs) {
        assert(pr.first < pr.second);
        assert(pr.first >= 0 && pr.second < static_cast<int>(corpus.size()));
        auto s1 = lsh.signature(corpus[static_cast<std::size_t>(pr.first)]);
        auto s2 = lsh.signature(corpus[static_cast<std::size_t>(pr.second)]);
        bool shares_band = false;
        for (int band = 0; band < 4; ++band) {
            bool band_equal = true;
            for (int row = 0; row < 8; ++row) {
                std::size_t idx = static_cast<std::size_t>(band * 8 + row);
                if (s1[idx] != s2[idx]) {
                    band_equal = false;
                    break;
                }
            }
            if (band_equal) shares_band = true;
        }
        assert(shares_band);
        if (pr.first == 0 && pr.second == 6) duplicate_found = true;
    }
    assert(duplicate_found);
    return 0;
}
