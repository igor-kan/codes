#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_min_scalar_product_d73;
    std::vector<long long> bench_a;
std::vector<long long> bench_b;
bench_a.reserve(30U);
bench_b.reserve(30U);
for (int i = 0; i < 30; ++i) {
    bench_a.push_back(static_cast<long long>(i * 3 - 20));
    bench_b.push_back(static_cast<long long>((i * 7) % 13 - 6));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += minimum_scalar_product(bench_a, bench_b).dot;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "min_scalar_product_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
