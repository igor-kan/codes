#include "interface.hpp"

namespace codes_prime_count_sieve_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("prime_count_sieve_d68: problem size must be positive");
    }
}

} // namespace codes_prime_count_sieve_d68
