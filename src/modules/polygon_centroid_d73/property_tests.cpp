#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_polygon_centroid_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73020002ULL;
for (int trial = 0; trial < 140; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = 3U + static_cast<std::size_t>(state % 6ULL);
    std::vector<PointD> poly;
    poly.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double x = static_cast<double>(static_cast<int>(state % 11ULL) - 5);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double y = static_cast<double>(static_cast<int>(state % 11ULL) - 5);
        poly.push_back(PointD{x, y});
    }
    const CentroidReport fast = polygon_centroid(poly);
    const CentroidReport slow = polygon_centroid_triangle_fan(poly);
    assert(fast.vertices == n && slow.vertices == n);
    assert(fast.valid == slow.valid);
    if (fast.valid) {
        assert(std::fabs(fast.cx - slow.cx) < 1e-8);
        assert(std::fabs(fast.cy - slow.cy) < 1e-8);
        assert(std::fabs(fast.signed_area - slow.signed_area) < 1e-8);
    }
}
    return 0;
}
