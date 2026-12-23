#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_max_product_three_d73 {
MaxProductReport max_product_of_three(const std::vector<long long>& values);
long long max_product_of_three_bruteforce(const std::vector<long long>& values);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_max_product_three_d73
