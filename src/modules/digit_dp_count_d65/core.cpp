#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_digit_dp_count_d65 {

long long digit_dp_rec(const std::vector<int>& digits, int pos, int last,
                       bool started, bool tight, DigitDpMemo& table) {
    if (pos == static_cast<int>(digits.size())) return 1;
    const int last_index = last + 1;
    const int started_index = started ? 1 : 0;
    if (!tight && table.seen[pos][last_index][started_index]) {
        return table.memo[pos][last_index][started_index];
    }
    const int limit = tight ? digits[static_cast<std::size_t>(pos)] : 9;
    long long total = 0;
    for (int digit = 0; digit <= limit; ++digit) {
        const bool next_tight = tight && (digit == limit);
        if (!started && digit == 0) {
            total += digit_dp_rec(digits, pos + 1, -1, false, next_tight, table);
        } else {
            if (started && digit == last) continue;
            total += digit_dp_rec(digits, pos + 1, digit, true, next_tight, table);
        }
    }
    if (!tight) {
        table.seen[pos][last_index][started_index] = true;
        table.memo[pos][last_index][started_index] = total;
    }
    return total;
}

long long count_no_adjacent_equal(long long bound) {
    if (bound < 0) return 0;
    std::vector<int> digits;
    long long value = bound;
    if (value == 0) digits.push_back(0);
    while (value > 0) {
        digits.push_back(static_cast<int>(value % 10));
        value /= 10;
    }
    std::reverse(digits.begin(), digits.end());
    DigitDpMemo table{};
    return digit_dp_rec(digits, 0, -1, false, true, table);
}

} // namespace codes_digit_dp_count_d65
