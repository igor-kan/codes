#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_mobius_sieve_d65 {

MobiusTable build_mobius_table(int limit) {
    if (limit < 0) {
        throw std::invalid_argument("mobius: negative limit");
    }
    MobiusTable table;
    table.mu.assign(static_cast<std::size_t>(limit + 1), 0);
    table.prefix.assign(static_cast<std::size_t>(limit + 1), 0);
    if (limit == 0) return table;
    table.mu[1] = 1;
    std::vector<int> primes;
    std::vector<char> composite(static_cast<std::size_t>(limit + 1), 0);
    for (int i = 2; i <= limit; ++i) {
        if (composite[static_cast<std::size_t>(i)] == 0) {
            primes.push_back(i);
            table.mu[static_cast<std::size_t>(i)] = -1;
        }
        for (int p : primes) {
            const long long product = static_cast<long long>(i) * p;
            if (product > limit) break;
            const std::size_t slot = static_cast<std::size_t>(product);
            composite[slot] = 1;
            if (i % p == 0) {
                table.mu[slot] = 0;
                break;
            }
            table.mu[slot] = -table.mu[static_cast<std::size_t>(i)];
        }
    }
    for (int i = 1; i <= limit; ++i) {
        table.prefix[static_cast<std::size_t>(i)] =
            table.prefix[static_cast<std::size_t>(i - 1)] +
            static_cast<long long>(table.mu[static_cast<std::size_t>(i)]);
    }
    return table;
}

long long mertens_sum(const MobiusTable& table, int n) {
    if (n < 0) return 0;
    if (!table.prefix.empty() &&
        n >= static_cast<int>(table.prefix.size())) {
        n = static_cast<int>(table.prefix.size()) - 1;
    }
    if (table.prefix.empty()) return 0;
    return table.prefix[static_cast<std::size_t>(n)];
}

} // namespace codes_mobius_sieve_d65
