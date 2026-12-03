#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_piece_table_text_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 135791113;
const char alphabet[5] = {'a', 'b', 'c', 'd', 'e'};
for (int trial = 0; trial < 60; ++trial) {
    PieceTable table = make_piece_table("seed");
    std::string reference = "seed";
    for (int op = 0; op < 40; ++op) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t choose = static_cast<std::size_t>(state % 2ULL);
        const std::size_t pos = reference.empty()
                                    ? 0
                                    : static_cast<std::size_t>(state %
                                          static_cast<std::uint64_t>(reference.size() + 1));
        if (choose == 0) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::size_t len = 1 + static_cast<std::size_t>(state % 4ULL);
            std::string snippet;
            for (std::size_t k = 0; k < len; ++k) {
                state = state * 6364136223846793005ULL + 1442695040888963407ULL;
                snippet.push_back(alphabet[state % 5ULL]);
            }
            piece_table_insert(table, pos, snippet);
            reference.insert(pos, snippet);
        } else if (!reference.empty()) {
            const std::size_t count = 1 + static_cast<std::size_t>(state % 5ULL);
            piece_table_erase(table, pos, count);
            reference.erase(pos, count);
        }
        assert(piece_table_size(table) == reference.size());
        assert(piece_table_materialize(table) == reference);
        if (!reference.empty()) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::size_t probe =
                static_cast<std::size_t>(state % static_cast<std::uint64_t>(reference.size()));
            assert(piece_table_at(table, probe) == reference[probe]);
        }
    }
}
    return 0;
}
