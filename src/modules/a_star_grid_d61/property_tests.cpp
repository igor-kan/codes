#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_a_star_grid_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::string> open(6, std::string(6, '.'));
    auto direct = astar_grid(open, GridPoint{0, 0}, GridPoint{5, 5});
    assert(direct.found && direct.cost == 10);
    std::vector<std::string> wall = {"..#", "..#", "..#"};
    auto blocked = astar_grid(wall, GridPoint{0, 0}, GridPoint{0, 2});
    assert(!blocked.found);
    return 0;
}
