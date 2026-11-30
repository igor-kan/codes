#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_lzw_trie_codec_d63 {
LzwResult lzw_encode(const std::string& text);
std::string lzw_decode(const std::vector<int>& codes);
std::size_t lzw_encoded_length(const std::string& text);
int lzw_dictionary_size(const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_lzw_trie_codec_d63
