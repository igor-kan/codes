#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_base_neg2_conversion_d72 {

NegBaseReport to_base_neg2(std::int64_t value) {
    NegBaseReport report{"", true};
    if (value == 0) {
        report.digits = "0";
        return report;
    }
    std::string reversed;
    while (value != 0) {
        std::int64_t remainder = value % -2;
        value /= -2;
        if (remainder < 0) {
            remainder += 2;
            value += 1;
        }
        reversed.push_back(static_cast<char>('0' + static_cast<int>(remainder)));
    }
    report.digits.assign(reversed.rbegin(), reversed.rend());
    return report;
}

ParsedNegBase from_base_neg2(const std::string& digits) {
    ParsedNegBase result{0, false};
    if (digits.empty() || digits.size() > 128U) return result;
    __int128 acc = 0;
    for (char ch : digits) {
        if (ch != '0' && ch != '1') return result;
        acc = acc * static_cast<__int128>(-2) + static_cast<__int128>(ch - '0');
        if (acc < static_cast<__int128>(std::numeric_limits<std::int64_t>::min()) ||
            acc > static_cast<__int128>(std::numeric_limits<std::int64_t>::max())) {
            return result;
        }
    }
    result.value = static_cast<std::int64_t>(acc);
    result.valid = true;
    return result;
}

} // namespace codes_base_neg2_conversion_d72
