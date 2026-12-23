#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_polygon_centroid_d73 {
struct PointD {
    double x;
    double y;
};

struct CentroidReport {
    double cx;
    double cy;
    double signed_area;
    bool valid;
    std::size_t vertices;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "polygon_centroid_d73";
    int version = 1;
};
} // namespace codes_polygon_centroid_d73
