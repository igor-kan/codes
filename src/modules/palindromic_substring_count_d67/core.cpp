#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_palindromic_substring_count_d67 {

PalindromeStats count_palindromic_substrings(const std::string& text) {
    PalindromeStats stats{0, 0};
    const int n = static_cast<int>(text.size());
    for (int center = 0; center < 2 * n - 1; ++center) {
        int left = center / 2;
        int right = left + (center % 2);
        while (left >= 0 && right < n &&
               text[static_cast<std::size_t>(left)] ==
                   text[static_cast<std::size_t>(right)]) {
            ++stats.count;
            const long long length = static_cast<long long>(right - left + 1);
            if (length > stats.longest_length) stats.longest_length = length;
            --left;
            ++right;
        }
    }
    return stats;
}

long long count_palindromic_bruteforce(const std::string& text) {
    long long total = 0;
    const std::size_t n = text.size();
    for (std::size_t i = 0; i < n; ++i) {
        for (std::size_t j = i; j < n; ++j) {
            bool palindrome = true;
            std::size_t a = i;
            std::size_t b = j;
            while (a < b) {
                if (text[a] != text[b]) {
                    palindrome = false;
                    break;
                }
                ++a;
                --b;
            }
            if (palindrome) ++total;
        }
    }
    return total;
}

} // namespace codes_palindromic_substring_count_d67
