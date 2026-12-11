#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_color_dfs_cycle_d69;
    validate_problem_size(1);
    std::vector<std::vector<int>> dag = {{1, 2}, {3}, {3}, {}};
assert(!detect_directed_cycle(dag).has_cycle);
assert(!detect_cycle_kahn(dag));
std::vector<std::vector<int>> cyclic = {{1}, {2}, {0}};
assert(detect_directed_cycle(cyclic).has_cycle);
assert(detect_cycle_kahn(cyclic));
std::vector<std::vector<int>> self = {{0}};
assert(detect_directed_cycle(self).has_cycle);
assert(detect_cycle_kahn(self));
std::vector<std::vector<int>> empty;
assert(!detect_directed_cycle(empty).has_cycle);
assert(!detect_cycle_kahn(empty));
std::vector<std::vector<int>> two = {{1}, {}};
assert(!detect_directed_cycle(two).has_cycle);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
