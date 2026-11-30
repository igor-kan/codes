#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_lzw_trie_codec_d63 {
struct LzwResult {
    std::vector<int> codes;
    std::size_t input_size;
    std::size_t output_size;
    int dictionary_size;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "lzw_trie_codec_d63";
    int version = 1;
};
} // namespace codes_lzw_trie_codec_d63
