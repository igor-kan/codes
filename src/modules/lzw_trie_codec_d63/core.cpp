#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_lzw_trie_codec_d63 {

LzwResult lzw_encode(const std::string& text) {
    LzwResult result;
    result.input_size = text.size();
    result.output_size = 0;
    result.dictionary_size = 256;
    if (text.empty()) return result;
    const std::size_t n = text.size();
    const std::size_t capacity = 257 + n;
    std::vector<int> child(capacity * 256, -1);
    int next_code = 256;
    int prefix = static_cast<unsigned char>(text[0]);
    for (std::size_t i = 1; i < n; ++i) {
        const int c = static_cast<unsigned char>(text[i]);
        const std::size_t key = static_cast<std::size_t>(prefix) * 256 +
                                static_cast<std::size_t>(c);
        if (child[key] >= 0) {
            prefix = child[key];
        } else {
            result.codes.push_back(prefix);
            if (static_cast<std::size_t>(next_code) < capacity) {
                child[key] = next_code;
                ++next_code;
            }
            prefix = c;
        }
    }
    result.codes.push_back(prefix);
    result.dictionary_size = next_code;
    result.output_size = result.codes.size();
    return result;
}
std::string lzw_decode(const std::vector<int>& codes) {
    if (codes.empty()) return std::string();
    const std::size_t table_size = 257 + codes.size();
    std::vector<std::string> table(table_size);
    for (int i = 0; i < 256; ++i) {
        table[static_cast<std::size_t>(i)] =
            std::string(1, static_cast<char>(i));
    }
    if (codes[0] < 0 || codes[0] >= 256) {
        throw std::logic_error("lzw_decode: first code is not a literal byte");
    }
    int next_code = 256;
    std::string previous = table[static_cast<std::size_t>(codes[0])];
    std::string out = previous;
    for (std::size_t i = 1; i < codes.size(); ++i) {
        const int code = codes[i];
        std::string entry;
        if (code >= 0 && code < next_code) {
            entry = table[static_cast<std::size_t>(code)];
        } else if (code == next_code && !previous.empty()) {
            entry = previous + previous[0];
        } else {
            throw std::logic_error("lzw_decode: code outside dictionary");
        }
        out += entry;
        if (static_cast<std::size_t>(next_code) < table_size && !entry.empty()) {
            table[static_cast<std::size_t>(next_code)] = previous + entry[0];
            ++next_code;
        }
        previous = entry;
    }
    return out;
}
std::size_t lzw_encoded_length(const std::string& text) {
    return lzw_encode(text).codes.size();
}
int lzw_dictionary_size(const std::string& text) {
    return lzw_encode(text).dictionary_size;
}

} // namespace codes_lzw_trie_codec_d63
