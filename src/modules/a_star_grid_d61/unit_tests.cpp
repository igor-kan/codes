#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_a_star_grid_d61;
    validate_problem_size(1);
    std::vector<std::string> maze = {".....", ".###.", ".....", "###..", "....."};
    auto res = astar_grid(maze, GridPoint{0, 0}, GridPoint{4, 4});
    assert(res.found && res.cost == 8);
    assert(res.expanded > 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
