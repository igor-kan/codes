#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kasai_lcp_array_d62 {

std::vector<int> suffix_array_naive(const std::string& s) {
    const int n = static_cast<int>(s.size());
    std::vector<int> sa(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) sa[static_cast<std::size_t>(i)] = i;
    std::sort(sa.begin(), sa.end(), [&s](int x, int y) {
        return s.compare(static_cast<std::size_t>(x), std::string::npos,
                         s, static_cast<std::size_t>(y), std::string::npos) < 0;
    });
    return sa;
}
std::vector<int> build_rank(const std::vector<int>& sa) {
    std::vector<int> rank(sa.size(), 0);
    for (std::size_t i = 0; i < sa.size(); ++i) {
        rank[static_cast<std::size_t>(sa[i])] = static_cast<int>(i);
    }
    return rank;
}
int lcp_of_suffixes(const std::string& s, int i, int j) {
    const int n = static_cast<int>(s.size());
    if (i < 0 || j < 0 || i >= n || j >= n) return 0;
    int len = 0;
    while (i + len < n && j + len < n &&
           s[static_cast<std::size_t>(i + len)] == s[static_cast<std::size_t>(j + len)]) {
        ++len;
    }
    return len;
}
std::vector<int> kasai_lcp(const std::string& s, const std::vector<int>& sa) {
    const int n = static_cast<int>(s.size());
    if (static_cast<int>(sa.size()) != n) return std::vector<int>();
    std::vector<int> rank(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        rank[static_cast<std::size_t>(sa[static_cast<std::size_t>(i)])] = i;
    }
    std::vector<int> lcp(static_cast<std::size_t>(n > 0 ? n - 1 : 0), 0);
    int h = 0;
    for (int i = 0; i < n; ++i) {
        const int r = rank[static_cast<std::size_t>(i)];
        if (r == 0) {
            h = 0;
            continue;
        }
        const int j = sa[static_cast<std::size_t>(r - 1)];
        while (i + h < n && j + h < n &&
               s[static_cast<std::size_t>(i + h)] == s[static_cast<std::size_t>(j + h)]) {
            ++h;
        }
        lcp[static_cast<std::size_t>(r - 1)] = h;
        if (h > 0) --h;
    }
    return lcp;
}
LcpReport analyze_suffixes(const std::string& s) {
    LcpReport rep;
    rep.suffixes = suffix_array_naive(s);
    rep.ranks = build_rank(rep.suffixes);
    rep.lcp = kasai_lcp(s, rep.suffixes);
    rep.lcp_sum = 0;
    for (int v : rep.lcp) rep.lcp_sum += v;
    return rep;
}

} // namespace codes_kasai_lcp_array_d62
