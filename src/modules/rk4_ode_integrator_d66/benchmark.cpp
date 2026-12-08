#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rk4_ode_integrator_d66;
    auto bench_rhs = [](double t, double y) {
    (void)t;
    return y;
};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        OdeResult bench = rk4_integrate(bench_rhs, 0.0, 1.0, 1.0, 1500);
sink = sink + static_cast<std::int64_t>(bench.values.back() * 1000000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rk4_ode_integrator_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
