#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_longest_common_prefix_d68 {

std::string longest_common_prefix(const std::vector<std::string>& words) {
    if (words.empty()) return std::string();
    std::string prefix = words[0];
    for (std::size_t i = 1; i < words.size(); ++i) {
        std::size_t j = 0;
        const std::size_t limit =
            prefix.size() < words[i].size() ? prefix.size() : words[i].size();
        while (j < limit && prefix[j] == words[i][j]) {
            ++j;
        }
        prefix.resize(j);
        if (prefix.empty()) break;
    }
    return prefix;
}

std::size_t longest_common_prefix_length(const std::vector<std::string>& words) {
    if (words.empty()) return 0;
    const std::string& first = words[0];
    std::size_t best = first.size();
    for (std::size_t i = 1; i < words.size(); ++i) {
        const std::string& other = words[i];
        std::size_t j = 0;
        const std::size_t limit = best < other.size() ? best : other.size();
        while (j < limit && first[j] == other[j]) {
            ++j;
        }
        if (j < best) best = j;
    }
    return best;
}

} // namespace codes_longest_common_prefix_d68
