#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_grid_connected_components_d67;
    validate_problem_size(1);
    std::vector<std::vector<int>> grid = {
    {1, 1, 0, 0, 1},
    {0, 1, 0, 0, 1},
    {0, 0, 1, 1, 0},
    {1, 0, 0, 0, 0},
};
GridComponents components = count_grid_components(grid);
assert(components.count == 4);
assert(components.largest == 3);
GridComponents reference = count_grid_components_dsu(grid);
assert(reference.count == components.count);
assert(reference.largest == components.largest);
assert(count_grid_components({}).count == 0);
std::vector<std::vector<int>> empty_rows = {{}, {}};
assert(count_grid_components(empty_rows).count == 0);
std::vector<std::vector<int>> full = {{1, 1}, {1, 1}};
assert(count_grid_components(full).count == 1);
assert(count_grid_components(full).largest == 4);
std::vector<std::vector<int>> isolated = {{1, 0, 1}, {0, 0, 0}, {1, 0, 1}};
assert(count_grid_components(isolated).count == 4);
assert(count_grid_components_dsu(isolated).count == 4);
assert(count_grid_components({}).largest == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
