#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_pollard_rho_factor_d64;
    validate_problem_size(1);
    assert(is_prime_u64(2));
assert(is_prime_u64(97));
assert(is_prime_u64(1000000007ULL));
assert(!is_prime_u64(1));
assert(!is_prime_u64(1000000007ULL * 1000000009ULL));
std::vector<U64> f = factorize_u64(360);
assert(f.size() == 6);
assert((f == std::vector<U64>{2, 2, 2, 3, 3, 5}));
std::vector<U64> prime_pow = factorize_u64(1024);
assert(prime_pow.size() == 10);
assert(prime_pow.front() == 2 && prime_pow.back() == 2);
assert(factorize_u64(1).empty());
assert(factorize_u64(0).empty());
std::vector<U64> big = factorize_u64(9999999967ULL);
assert(big.size() == 1 && big.front() == 9999999967ULL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
