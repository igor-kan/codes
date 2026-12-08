#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rk4_ode_integrator_d66 {
OdeResult rk4_integrate(OdeRightHandSide f, double t0, double y0,
                        double t_end, int steps);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rk4_ode_integrator_d66
