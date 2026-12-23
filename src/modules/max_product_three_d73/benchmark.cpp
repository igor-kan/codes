#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_max_product_three_d73;
    std::vector<long long> bench_values;
bench_values.reserve(60U);
for (int i = 0; i < 60; ++i) bench_values.push_back(static_cast<long long>((i * 37) % 21) - 10LL);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += max_product_of_three(bench_values).product;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "max_product_three_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
