#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_prime_count_sieve_d68 {
struct PrimeCountReport {
    long long count;
    long long largest;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "prime_count_sieve_d68";
    int version = 1;
};
} // namespace codes_prime_count_sieve_d68
