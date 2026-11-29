#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dancing_links_exact_cover_d62;
    validate_problem_size(1);
    std::vector<std::vector<int>> rows = {{0, 2}, {1, 3}, {0, 1}, {2, 3}};
    auto sols = exact_cover_solutions(4, 0, rows, 0);
    assert(sols.size() == 2);
    for (const auto& sol : sols) {
        std::vector<int> hit(4, 0);
        for (int r : sol) {
            for (int c : rows[static_cast<std::size_t>(r)]) hit[static_cast<std::size_t>(c)] += 1;
        }
        for (int c = 0; c < 4; ++c) assert(hit[static_cast<std::size_t>(c)] == 1);
    }
    assert(exact_cover_count(3, 0, {{0, 1}, {1, 2}}) == 0);
    assert(exact_cover_count(0, 0, {}) == 1);
    assert(exact_cover_solutions(4, 0, rows, 1).size() == 1);
    std::vector<std::vector<int>> optional = {{0, 2}, {1}};
    assert(exact_cover_count(2, 1, optional) == 1);
    std::vector<std::vector<int>> clash = {{0, 2}, {1, 2}};
    assert(exact_cover_count(2, 1, clash) == 0);
    auto capped = exact_cover_solutions(2, 1, optional, 2);
    assert(capped.size() == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
