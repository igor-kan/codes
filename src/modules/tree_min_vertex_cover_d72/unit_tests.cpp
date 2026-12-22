#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_tree_min_vertex_cover_d72;
    validate_problem_size(1);
    std::vector<std::pair<int, int>> star = {{0, 1}, {0, 2}, {0, 3}};
TreeCoverReport rs = tree_min_vertex_cover(4, star);
assert(rs.valid && rs.min_cover == 1);
assert(tree_min_vertex_cover_bruteforce(4, star) == 1);
std::vector<std::pair<int, int>> path = {{0, 1}, {1, 2}, {2, 3}};
assert(tree_min_vertex_cover(4, path).min_cover == 2);
assert(tree_min_vertex_cover_bruteforce(4, path) == 2);
assert(tree_min_vertex_cover(1, {}).valid && tree_min_vertex_cover(1, {}).min_cover == 0);
assert(tree_min_vertex_cover_bruteforce(1, {}) == 0);
assert(!tree_min_vertex_cover(0, {}).valid);
assert(!tree_min_vertex_cover(4, {{0, 1}, {1, 2}}).valid);
assert(!tree_min_vertex_cover(3, {{0, 1}, {1, 2}, {2, 0}}).valid);
std::vector<std::pair<int, int>> balanced = {{0, 1}, {0, 2}, {1, 3}, {1, 4}, {2, 5}, {2, 6}};
assert(tree_min_vertex_cover(7, balanced).min_cover == 2);
assert(tree_min_vertex_cover_bruteforce(7, balanced) == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
