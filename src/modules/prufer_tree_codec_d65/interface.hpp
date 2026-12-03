#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_prufer_tree_codec_d65 {
std::vector<int> prufer_encode(int n, const std::vector<std::pair<int, int>>& edges);
std::vector<std::pair<int, int>> prufer_decode(const std::vector<int>& code);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_prufer_tree_codec_d65
