#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rk4_ode_integrator_d66 {

OdeResult rk4_integrate(OdeRightHandSide f, double t0, double y0,
                        double t_end, int steps) {
    if (f == nullptr) {
        throw std::invalid_argument("rk4: null right-hand side");
    }
    if (steps < 1) {
        throw std::invalid_argument("rk4: step count must be positive");
    }
    if (!(t_end > t0)) {
        throw std::invalid_argument("rk4: end time must exceed start time");
    }
    OdeResult result;
    result.times.resize(static_cast<std::size_t>(steps) + 1);
    result.values.resize(static_cast<std::size_t>(steps) + 1);
    const double step = (t_end - t0) / static_cast<double>(steps);
    double time = t0;
    double value = y0;
    result.times[0] = t0;
    result.values[0] = y0;
    for (int i = 0; i < steps; ++i) {
        const double k1 = f(time, value);
        const double k2 = f(time + 0.5 * step, value + 0.5 * step * k1);
        const double k3 = f(time + 0.5 * step, value + 0.5 * step * k2);
        const double k4 = f(time + step, value + step * k3);
        value += step * (k1 + 2.0 * k2 + 2.0 * k3 + k4) / 6.0;
        time = t0 + static_cast<double>(i + 1) * step;
        result.times[static_cast<std::size_t>(i + 1)] = time;
        result.values[static_cast<std::size_t>(i + 1)] = value;
    }
    return result;
}

} // namespace codes_rk4_ode_integrator_d66
