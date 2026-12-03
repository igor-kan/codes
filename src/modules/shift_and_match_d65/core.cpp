#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_shift_and_match_d65 {

ShiftAndPattern build_shift_and(const std::string& pattern) {
    if (pattern.empty() || pattern.size() > 64) {
        throw std::invalid_argument("shift_and: pattern length must be between 1 and 64");
    }
    ShiftAndPattern compiled;
    compiled.pattern = pattern;
    compiled.masks.fill(0);
    compiled.length = pattern.size();
    for (std::size_t i = 0; i < pattern.size(); ++i) {
        const unsigned char symbol = static_cast<unsigned char>(pattern[i]);
        compiled.masks[static_cast<std::size_t>(symbol)] |= (1ULL << i);
    }
    return compiled;
}

std::vector<int> shift_and_search(const ShiftAndPattern& pattern, const std::string& text) {
    std::vector<int> matches;
    if (pattern.length == 0) return matches;
    const std::uint64_t accept = 1ULL << (pattern.length - 1);
    std::uint64_t state = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        const unsigned char symbol = static_cast<unsigned char>(text[i]);
        state = ((state << 1) | 1ULL) & pattern.masks[static_cast<std::size_t>(symbol)];
        if ((state & accept) != 0) {
            matches.push_back(static_cast<int>(i + 1 - pattern.length));
        }
    }
    return matches;
}

std::size_t shift_and_count(const std::string& pattern, const std::string& text) {
    return shift_and_search(build_shift_and(pattern), text).size();
}

} // namespace codes_shift_and_match_d65
