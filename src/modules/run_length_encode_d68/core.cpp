#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_run_length_encode_d68 {

std::string run_length_encode(const std::string& input) {
    std::string out;
    std::size_t i = 0;
    while (i < input.size()) {
        std::size_t j = i + 1;
        while (j < input.size() && input[j] == input[i]) {
            ++j;
        }
        out += std::to_string(j - i);
        out.push_back(input[i]);
        i = j;
    }
    return out;
}

std::string run_length_decode(const std::string& encoded) {
    std::string out;
    std::size_t i = 0;
    while (i < encoded.size()) {
        std::size_t value = 0;
        bool have_digit = false;
        while (i < encoded.size() && encoded[i] >= '0' && encoded[i] <= '9') {
            value = value * 10 + static_cast<std::size_t>(encoded[i] - '0');
            have_digit = true;
            ++i;
        }
        if (!have_digit || i >= encoded.size()) {
            throw std::invalid_argument("run_length_decode: malformed encoding");
        }
        const char symbol = encoded[i];
        ++i;
        out.append(value, symbol);
    }
    return out;
}

RunLengthReport run_length_stats(const std::string& input) {
    RunLengthReport report{0, input.size()};
    std::size_t i = 0;
    while (i < input.size()) {
        std::size_t j = i + 1;
        while (j < input.size() && input[j] == input[i]) {
            ++j;
        }
        ++report.runs;
        i = j;
    }
    return report;
}

} // namespace codes_run_length_encode_d68
