#include "interface.hpp"

namespace codes_lzw_trie_codec_d63 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_lzw_trie_codec_d63
