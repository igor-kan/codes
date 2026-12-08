#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rk4_ode_integrator_d66;
    validate_problem_size(1);
    auto growth = [](double t, double y) {
    (void)t;
    return y;
};
OdeResult grown = rk4_integrate(growth, 0.0, 1.0, 1.0, 400);
assert(grown.times.size() == 401 && grown.values.size() == 401);
assert(grown.times.front() == 0.0);
assert(std::abs(grown.times.back() - 1.0) < 1e-12);
assert(std::abs(grown.values.back() - std::exp(1.0)) < 1e-9);
auto decay = [](double t, double y) {
    (void)t;
    return -2.0 * y;
};
OdeResult decayed = rk4_integrate(decay, 0.0, 1.0, 2.0, 800);
assert(std::abs(decayed.values.back() - std::exp(-4.0)) < 1e-9);
const double pi = 3.14159265358979323846;
auto forcing = [](double t, double y) {
    (void)y;
    return std::cos(t);
};
OdeResult harmonic = rk4_integrate(forcing, 0.0, 0.0, pi, 800);
assert(std::abs(harmonic.values.back()) < 1e-8);
bool threw_direction = false;
try {
    rk4_integrate(growth, 1.0, 0.0, 1.0, 10);
} catch (const std::invalid_argument&) {
    threw_direction = true;
}
assert(threw_direction);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
