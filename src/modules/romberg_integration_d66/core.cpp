#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_romberg_integration_d66 {

RombergResult romberg_integrate(RombergFunction f, double a, double b,
                                int max_levels, double tolerance) {
    if (f == nullptr) {
        throw std::invalid_argument("romberg: null integrand");
    }
    if (!(b > a)) {
        throw std::invalid_argument("romberg: interval must satisfy b greater than a");
    }
    if (max_levels < 1) {
        throw std::invalid_argument("romberg: at least one level is required");
    }
    if (!(tolerance > 0.0)) {
        throw std::invalid_argument("romberg: tolerance must be positive");
    }
    const int levels = std::min(max_levels, 20);
    std::vector<std::vector<double>> table(
        static_cast<std::size_t>(levels), std::vector<double>(static_cast<std::size_t>(levels), 0.0));
    const double width = b - a;
    double step = width;
    double trapezoid = 0.5 * width * (f(a) + f(b));
    table[0][0] = trapezoid;
    RombergResult result;
    result.value = trapezoid;
    result.levels = 1;
    result.error_estimate = std::abs(trapezoid);
    for (int level = 1; level < levels; ++level) {
        step *= 0.5;
        const int panels = 1 << (level - 1);
        double sum = 0.0;
        for (int i = 0; i < panels; ++i) {
            sum += f(a + static_cast<double>(2 * i + 1) * step);
        }
        trapezoid = 0.5 * trapezoid + step * sum;
        table[static_cast<std::size_t>(level)][0] = trapezoid;
        for (int j = 1; j <= level; ++j) {
            const double power = static_cast<double>(1ULL << static_cast<unsigned>(2 * j));
            const double numerator =
                power * table[static_cast<std::size_t>(level)][static_cast<std::size_t>(j - 1)] -
                table[static_cast<std::size_t>(level - 1)][static_cast<std::size_t>(j - 1)];
            table[static_cast<std::size_t>(level)][static_cast<std::size_t>(j)] =
                numerator / (power - 1.0);
        }
        const double value = table[static_cast<std::size_t>(level)][static_cast<std::size_t>(level)];
        const double previous =
            table[static_cast<std::size_t>(level)][static_cast<std::size_t>(level - 1)];
        result.value = value;
        result.levels = level + 1;
        result.error_estimate = std::abs(value - previous);
        if (result.error_estimate <= tolerance) break;
    }
    return result;
}

} // namespace codes_romberg_integration_d66
