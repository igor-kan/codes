#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dpll_sat_solver_d63;
    std::vector<std::vector<int>> bench_clauses;
    for (int c = 0; c < 90; ++c) {
        std::vector<int> clause;
        clause.push_back((c % 24) + 1);
        clause.push_back(((c * 5 + 3) % 24) + 1);
        clause.push_back(((c * 11 + 7) % 24) + 1);
        if ((c & 1) != 0) clause[0] = -clause[0];
        if ((c & 2) != 0) clause[1] = -clause[1];
        bench_clauses.push_back(clause);
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        SatResult bench = dpll_solve(24, bench_clauses);
    sink = sink + (bench.satisfiable ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dpll_sat_solver_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
