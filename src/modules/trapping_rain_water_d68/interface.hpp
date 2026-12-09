#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_trapping_rain_water_d68 {
RainWaterReport trap_rain_water(const std::vector<int>& heights);
long long trap_rain_water_bruteforce(const std::vector<int>& heights);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_trapping_rain_water_d68
