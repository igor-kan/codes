#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rk4_ode_integrator_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 271828182ULL;
auto shrink = [](double t, double y) {
    (void)t;
    return -0.75 * y;
};
auto expand = [](double t, double y) {
    (void)t;
    return 1.5 * y;
};
auto steady = [](double t, double y) {
    (void)t;
    (void)y;
    return 0.25;
};
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const double t_end = 0.1 + static_cast<double>(state % 190ULL) / 100.0;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int steps = 200 + static_cast<int>(state % 401ULL);
    const OdeResult a = rk4_integrate(shrink, 0.0, 2.0, t_end, steps);
    assert(std::abs(a.values.back() - 2.0 * std::exp(-0.75 * t_end)) < 1e-7);
    const OdeResult b = rk4_integrate(expand, 0.0, 0.5, t_end, steps);
    assert(std::abs(b.values.back() - 0.5 * std::exp(1.5 * t_end)) < 1e-7);
    const OdeResult c = rk4_integrate(steady, 0.0, 1.0, t_end, steps);
    assert(std::abs(c.values.back() - (1.0 + 0.25 * t_end)) < 1e-9);
    for (std::size_t i = 0; i < a.times.size(); ++i) {
        assert(std::abs(a.times[i] - static_cast<double>(i) * (t_end / steps)) < 1e-12);
    }
    const OdeResult coarse = rk4_integrate(expand, 0.0, 0.5, t_end, steps);
    const OdeResult fine = rk4_integrate(expand, 0.0, 0.5, t_end, steps * 2);
    const double exact = 0.5 * std::exp(1.5 * t_end);
    const double coarse_error = std::abs(coarse.values.back() - exact);
    const double fine_error = std::abs(fine.values.back() - exact);
    assert(fine_error <= coarse_error + 1e-15);
}
    return 0;
}
