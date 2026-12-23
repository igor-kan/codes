#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_polygon_centroid_d73;
    validate_problem_size(1);
    CentroidReport sq = polygon_centroid({{0.0, 0.0}, {4.0, 0.0}, {4.0, 4.0}, {0.0, 4.0}});
assert(sq.valid && sq.vertices == 4U);
assert(std::fabs(sq.cx - 2.0) < 1e-9 && std::fabs(sq.cy - 2.0) < 1e-9);
assert(std::fabs(sq.signed_area - 16.0) < 1e-9);
CentroidReport fan = polygon_centroid_triangle_fan({{0.0, 0.0}, {4.0, 0.0}, {4.0, 4.0}, {0.0, 4.0}});
assert(fan.valid && std::fabs(fan.cx - sq.cx) < 1e-9 && std::fabs(fan.cy - sq.cy) < 1e-9);
CentroidReport tri = polygon_centroid({{0.0, 0.0}, {6.0, 0.0}, {0.0, 3.0}});
assert(tri.valid && std::fabs(tri.cx - 2.0) < 1e-9 && std::fabs(tri.cy - 1.0) < 1e-9);
assert(std::fabs(tri.signed_area - 9.0) < 1e-9);
CentroidReport cw = polygon_centroid({{0.0, 0.0}, {0.0, 4.0}, {4.0, 4.0}, {4.0, 0.0}});
assert(cw.valid && cw.signed_area < 0.0);
assert(std::fabs(cw.cx - 2.0) < 1e-9 && std::fabs(cw.cy - 2.0) < 1e-9);
assert(!polygon_centroid({{0.0, 0.0}, {1.0, 1.0}, {2.0, 2.0}}).valid);
assert(!polygon_centroid({{0.0, 0.0}, {1.0, 1.0}}).valid);
assert(!polygon_centroid_triangle_fan({{1.0, 1.0}, {2.0, 2.0}, {3.0, 3.0}}).valid);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
