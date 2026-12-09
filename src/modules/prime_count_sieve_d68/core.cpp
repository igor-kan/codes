#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_prime_count_sieve_d68 {

PrimeCountReport count_primes_sieve(int limit) {
    PrimeCountReport report{0, 0};
    if (limit < 2) return report;
    std::vector<char> composite(static_cast<std::size_t>(limit) + 1, 0);
    for (long long p = 2; p * p <= limit; ++p) {
        if (composite[static_cast<std::size_t>(p)] == 0) {
            for (long long multiple = p * p; multiple <= limit; multiple += p) {
                composite[static_cast<std::size_t>(multiple)] = 1;
            }
        }
    }
    for (long long value = 2; value <= limit; ++value) {
        if (composite[static_cast<std::size_t>(value)] == 0) {
            ++report.count;
            report.largest = value;
        }
    }
    return report;
}

long long count_primes_trial(int limit) {
    if (limit < 2) return 0;
    long long total = 0;
    for (long long value = 2; value <= limit; ++value) {
        bool prime = true;
        for (long long divisor = 2; divisor * divisor <= value; ++divisor) {
            if (value % divisor == 0) {
                prime = false;
                break;
            }
        }
        if (prime) ++total;
    }
    return total;
}

} // namespace codes_prime_count_sieve_d68
