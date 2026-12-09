#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_prime_count_sieve_d68;
    validate_problem_size(1);
    PrimeCountReport report = count_primes_sieve(30);
assert(report.count == 10 && report.largest == 29);
assert(count_primes_trial(30) == 10);
assert(count_primes_sieve(1).count == 0);
assert(count_primes_sieve(2).count == 1 && count_primes_sieve(2).largest == 2);
assert(count_primes_sieve(10).count == 4);
assert(count_primes_trial(2) == 1);
assert(count_primes_sieve(100).count == 25);
assert(count_primes_sieve(100).largest == 97);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
