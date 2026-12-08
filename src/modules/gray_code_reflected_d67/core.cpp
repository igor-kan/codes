#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_gray_code_reflected_d67 {

GrayCodeResult gray_code_sequence(int bits) {
    if (bits < 0 || bits > 24) {
        throw std::invalid_argument("gray_code: bits must be between 0 and 24");
    }
    GrayCodeResult result;
    result.bits = bits;
    if (bits == 0) {
        result.codes.push_back(0u);
        return result;
    }
    const std::uint32_t total = 1u << static_cast<unsigned>(bits);
    result.codes.reserve(static_cast<std::size_t>(total));
    result.codes.push_back(0u);
    result.codes.push_back(1u);
    for (int level = 1; level < bits; ++level) {
        const std::uint32_t high = 1u << static_cast<unsigned>(level);
        const std::size_t current = result.codes.size();
        for (std::size_t i = current; i > 0; --i) {
            const std::uint32_t value = result.codes[i - 1] | high;
            result.codes.push_back(value);
        }
    }
    return result;
}

bool gray_code_adjacent_differ_by_one(std::uint32_t a, std::uint32_t b) {
    const std::uint32_t diff = a ^ b;
    return diff != 0u && (diff & (diff - 1u)) == 0u;
}

} // namespace codes_gray_code_reflected_d67
