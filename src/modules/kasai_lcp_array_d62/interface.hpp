#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kasai_lcp_array_d62 {
std::vector<int> suffix_array_naive(const std::string& s);
std::vector<int> build_rank(const std::vector<int>& sa);
std::vector<int> kasai_lcp(const std::string& s, const std::vector<int>& sa);
LcpReport analyze_suffixes(const std::string& s);
int lcp_of_suffixes(const std::string& s, int i, int j);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kasai_lcp_array_d62
