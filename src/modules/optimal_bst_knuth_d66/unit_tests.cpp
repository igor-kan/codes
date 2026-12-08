#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_optimal_bst_knuth_d66;
    validate_problem_size(1);
    ObstResult single = optimal_bst({5});
assert(single.cost == 5);
assert(single.optimal_parent.size() == 1 && single.optimal_parent[0] == -1);
ObstResult pair_result = optimal_bst({1, 1});
assert(pair_result.cost == 3);
ObstResult triple = optimal_bst({1, 1, 1});
assert(triple.cost == 5);
std::vector<long long> sample = {10, 20, 30, 40, 25};
ObstResult fitted = optimal_bst(sample);
assert(fitted.cost == obst_cost_naive(sample));
auto cost_of = [](const ObstResult& tree, const std::vector<long long>& weights) {
    long long total = 0;
    for (std::size_t i = 0; i < weights.size(); ++i) {
        int depth = 1;
        int cursor = static_cast<int>(i);
        while (tree.optimal_parent[static_cast<std::size_t>(cursor)] >= 0) {
            cursor = tree.optimal_parent[static_cast<std::size_t>(cursor)];
            ++depth;
        }
        total += weights[i] * depth;
    }
    return total;
};
assert(cost_of(fitted, sample) == fitted.cost);
assert(optimal_bst({}).cost == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
