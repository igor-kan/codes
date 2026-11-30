#include "interface.hpp"

namespace codes_lzw_trie_codec_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("lzw_trie_codec_d63: problem size must be positive");
    }
}

} // namespace codes_lzw_trie_codec_d63
