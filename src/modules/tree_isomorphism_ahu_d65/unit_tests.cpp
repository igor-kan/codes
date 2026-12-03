#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_tree_isomorphism_ahu_d65;
    validate_problem_size(1);
    std::vector<std::pair<int, int>> path4 = {{0, 1}, {1, 2}, {2, 3}};
std::vector<int> centers = tree_centers(4, path4);
assert((centers == std::vector<int>{1, 2}));
assert((tree_centers(1, {}) == std::vector<int>{0}));
std::vector<std::pair<int, int>> star4 = {{0, 3}, {1, 3}, {2, 3}};
assert((tree_centers(4, star4) == std::vector<int>{3}));
std::vector<std::pair<int, int>> relabeled = {{2, 0}, {0, 3}, {3, 1}};
assert(trees_isomorphic(4, path4, relabeled));
assert(!trees_isomorphic(4, path4, star4));
assert(trees_isomorphic(4, path4, path4));
assert(!trees_isomorphic(4, path4, {{0, 1}, {1, 2}}));
assert(trees_isomorphic(1, {}, {}));
assert(trees_isomorphic(2, {{0, 1}}, {{0, 1}}));
std::string left = canonical_rooted_tree(4, path4, 1);
std::string right = canonical_rooted_tree(4, relabeled, 0);
assert(!left.empty() && !right.empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
