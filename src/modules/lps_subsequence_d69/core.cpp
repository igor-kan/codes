#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_lps_subsequence_d69 {

LpsReport longest_palindromic_subsequence(const std::string& text) {
    LpsReport report{0, text.size()};
    const std::size_t n = text.size();
    if (n == 0U) return report;
    std::vector<std::vector<std::size_t>> dp(n, std::vector<std::size_t>(n, 0));
    for (std::size_t i = 0; i < n; ++i) dp[i][i] = 1;
    for (std::size_t span = 2; span <= n; ++span) {
        for (std::size_t i = 0; i + span <= n; ++i) {
            const std::size_t j = i + span - 1U;
            if (text[i] == text[j]) {
                dp[i][j] = (span == 2U) ? 2U : dp[i + 1U][j - 1U] + 2U;
            } else {
                dp[i][j] = std::max(dp[i + 1U][j], dp[i][j - 1U]);
            }
        }
    }
    report.length = dp[0][n - 1U];
    return report;
}

std::size_t lps_via_reverse_lcs(const std::string& text) {
    const std::size_t n = text.size();
    std::vector<std::size_t> previous(n + 1U, 0);
    std::vector<std::size_t> current(n + 1U, 0);
    for (std::size_t i = 1; i <= n; ++i) {
        for (std::size_t j = 1; j <= n; ++j) {
            if (text[i - 1U] == text[n - j]) {
                current[j] = previous[j - 1U] + 1U;
            } else {
                current[j] = std::max(previous[j], current[j - 1U]);
            }
        }
        previous.swap(current);
        std::fill(current.begin(), current.end(), 0U);
    }
    return previous[n];
}

} // namespace codes_lps_subsequence_d69
