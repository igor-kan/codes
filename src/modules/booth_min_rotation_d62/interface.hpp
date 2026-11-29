#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_booth_min_rotation_d62 {
int min_rotation_offset(const std::string& s);
std::string rotate_left(const std::string& s, int k);
std::string min_rotation(const std::string& s);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_booth_min_rotation_d62
