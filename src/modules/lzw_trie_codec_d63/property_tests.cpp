#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lzw_trie_codec_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 12345;
    const char alphabet[4] = {0, 1, 65, static_cast<char>(255)};
    for (int trial = 0; trial < 40; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t len = static_cast<std::size_t>(state % 64);
        std::string text;
        for (std::size_t i = 0; i < len; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            text.push_back(alphabet[state % 4]);
        }
        LzwResult enc = lzw_encode(text);
        assert(lzw_decode(enc.codes) == text);
        assert(enc.input_size == text.size());
        assert(enc.output_size == enc.codes.size());
        assert(enc.dictionary_size >= 256);
        if (!text.empty()) assert(enc.codes.size() <= text.size());
        for (int code : enc.codes) {
            assert(code >= 0);
            assert(code < enc.dictionary_size);
        }
    }
    return 0;
}
