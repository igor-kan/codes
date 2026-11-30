#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dpll_sat_solver_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 2024;
    for (int trial = 0; trial < 200; ++trial) {
        const int vars = 3;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int clause_count = 1 + static_cast<int>(state % 6);
        std::vector<std::vector<int>> clauses;
        for (int c = 0; c < clause_count; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int len = 1 + static_cast<int>(state % 3);
            std::vector<int> clause;
            for (int k = 0; k < len; ++k) {
                state = state * 6364136223846793005ULL + 1442695040888963407ULL;
                const int var = 1 + static_cast<int>(state % static_cast<std::uint64_t>(vars));
                state = state * 6364136223846793005ULL + 1442695040888963407ULL;
                clause.push_back((state & 1ULL) != 0 ? var : -var);
            }
            clauses.push_back(clause);
        }
        bool brute = false;
        for (int mask = 0; mask < (1 << vars); ++mask) {
            std::vector<int> assign(static_cast<std::size_t>(vars), 0);
            for (int bit = 0; bit < vars; ++bit) {
                assign[static_cast<std::size_t>(bit)] = (mask >> bit) & 1;
            }
            if (dpll_satisfies(clauses, assign)) {
                brute = true;
                break;
            }
        }
        SatResult got = dpll_solve(vars, clauses);
        assert(got.satisfiable == brute);
        if (got.satisfiable) {
            assert(dpll_satisfies(clauses, got.assignment));
        }
    }
    return 0;
}
