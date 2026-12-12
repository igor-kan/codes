#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_container_most_water_d70 {
ContainerReport max_water_container(const std::vector<int>& heights);
long long max_water_bruteforce(const std::vector<int>& heights);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_container_most_water_d70
