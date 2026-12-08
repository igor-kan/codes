#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_romberg_integration_d66;
    validate_problem_size(1);
    auto square = [](double x) { return x * x; };
RombergResult cubic = romberg_integrate(square, 0.0, 1.0, 12, 1e-12);
assert(std::abs(cubic.value - 1.0 / 3.0) < 1e-10);
assert(cubic.levels >= 1 && cubic.error_estimate >= 0.0);
const double pi = 3.14159265358979323846;
auto sine = [](double x) { return std::sin(x); };
RombergResult wave = romberg_integrate(sine, 0.0, pi, 12, 1e-12);
assert(std::abs(wave.value - 2.0) < 1e-9);
auto exponential = [](double x) { return std::exp(x); };
RombergResult growth = romberg_integrate(exponential, 0.0, 1.0, 14, 1e-13);
assert(std::abs(growth.value - (std::exp(1.0) - 1.0)) < 1e-10);
auto reciprocal = [](double x) { return 1.0 / (1.0 + x * x); };
RombergResult quarter = romberg_integrate(reciprocal, 0.0, 1.0, 16, 1e-13);
assert(std::abs(quarter.value - pi / 4.0) < 1e-10);
bool threw_interval = false;
try {
    romberg_integrate(square, 1.0, 1.0, 8, 1e-9);
} catch (const std::invalid_argument&) {
    threw_interval = true;
}
assert(threw_interval);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
