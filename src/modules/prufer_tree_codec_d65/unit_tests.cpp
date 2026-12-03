#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_prufer_tree_codec_d65;
    validate_problem_size(1);
    std::vector<std::pair<int, int>> star = {{0, 3}, {1, 3}, {2, 3}, {4, 3}};
std::vector<int> star_code = prufer_encode(5, star);
assert((star_code == std::vector<int>{3, 3, 3}));
std::vector<std::pair<int, int>> rebuilt = prufer_decode(star_code);
assert(rebuilt.size() == 4);
std::vector<std::pair<int, int>> path = {{0, 1}, {1, 2}, {2, 3}};
std::vector<int> path_code = prufer_encode(4, path);
assert((path_code == std::vector<int>{1, 2}));
assert(prufer_decode(path_code).size() == 3);
assert(prufer_encode(2, {{0, 1}}).empty());
assert(prufer_decode({}).size() == 1);
assert(prufer_encode(1, {}).empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
