#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lzw_trie_codec_d63;
    validate_problem_size(1);
    std::string s = "TOBEORNOTTOBEORTOBEORNOT";
    LzwResult enc = lzw_encode(s);
    assert(lzw_decode(enc.codes) == s);
    assert(enc.input_size == s.size());
    assert(enc.output_size == enc.codes.size());
    assert(enc.dictionary_size >= 256);
    assert(lzw_dictionary_size(s) == enc.dictionary_size);
    assert(lzw_encoded_length(s) == enc.codes.size());
    assert(lzw_decode(std::vector<int>{}) == "");
    LzwResult empty = lzw_encode("");
    assert(empty.codes.empty() && empty.dictionary_size == 256);
    LzwResult run = lzw_encode("aaaaaaaa");
    assert(lzw_decode(run.codes) == "aaaaaaaa");
    assert(run.codes.size() <= run.input_size);
    std::string binary;
    binary.push_back(static_cast<char>(0));
    binary.push_back(static_cast<char>(255));
    binary.push_back(static_cast<char>(0));
    binary.push_back(static_cast<char>(65));
    assert(lzw_decode(lzw_encode(binary).codes) == binary);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
