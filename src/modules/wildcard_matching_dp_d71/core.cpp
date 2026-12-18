#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_wildcard_matching_dp_d71 {

WildcardReport wildcard_match(const std::string& text, const std::string& pattern) {
    WildcardReport report{false, text.size()};
    const std::size_t n = text.size();
    const std::size_t m = pattern.size();
    std::vector<char> prev(m + 1U, 0);
    std::vector<char> cur(m + 1U, 0);
    prev[0] = 1;
    for (std::size_t j = 1U; j <= m; ++j) {
        prev[j] = (prev[j - 1U] != 0 && pattern[j - 1U] == '*') ? 1 : 0;
    }
    for (std::size_t i = 1U; i <= n; ++i) {
        std::fill(cur.begin(), cur.end(), 0);
        for (std::size_t j = 1U; j <= m; ++j) {
            const char pc = pattern[j - 1U];
            if (pc == '*') {
                cur[j] = (cur[j - 1U] != 0 || prev[j] != 0) ? 1 : 0;
            } else if (pc == '?' || pc == text[i - 1U]) {
                cur[j] = prev[j - 1U];
            } else {
                cur[j] = 0;
            }
        }
        prev.swap(cur);
    }
    report.matched = prev[m] != 0;
    return report;
}

bool wildcard_match_reference(const std::string& text, const std::string& pattern) {
    const std::size_t n = text.size();
    const std::size_t m = pattern.size();
    std::size_t i = 0;
    std::size_t j = 0;
    long long star = -1;
    std::size_t match = 0;
    while (i < n) {
        if (j < m && (pattern[j] == '?' || pattern[j] == text[i])) {
            ++i;
            ++j;
        } else if (j < m && pattern[j] == '*') {
            star = static_cast<long long>(j);
            ++j;
            match = i;
        } else if (star >= 0) {
            j = static_cast<std::size_t>(star) + 1U;
            ++match;
            i = match;
        } else {
            return false;
        }
    }
    while (j < m && pattern[j] == '*') ++j;
    return j == m;
}

} // namespace codes_wildcard_matching_dp_d71
