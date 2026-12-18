#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_gas_station_circuit_d71 {
GasStationReport gas_station_tour(const std::vector<int>& gas, const std::vector<int>& cost);
bool gas_station_bruteforce(const std::vector<int>& gas, const std::vector<int>& cost);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_gas_station_circuit_d71
