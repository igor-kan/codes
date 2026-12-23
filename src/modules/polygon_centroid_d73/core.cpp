#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_polygon_centroid_d73 {

CentroidReport polygon_centroid(const std::vector<PointD>& poly) {
    CentroidReport report{0.0, 0.0, 0.0, false, poly.size()};
    if (poly.size() < 3U) return report;
    double area2 = 0.0;
    double cx_sum = 0.0;
    double cy_sum = 0.0;
    for (std::size_t i = 0U; i < poly.size(); ++i) {
        const PointD& a = poly[i];
        const PointD& b = poly[(i + 1U) % poly.size()];
        const double cross = a.x * b.y - b.x * a.y;
        area2 += cross;
        cx_sum += (a.x + b.x) * cross;
        cy_sum += (a.y + b.y) * cross;
    }
    if (std::fabs(area2) < 1e-12) return report;
    report.cx = cx_sum / (3.0 * area2);
    report.cy = cy_sum / (3.0 * area2);
    report.signed_area = area2 * 0.5;
    report.valid = true;
    return report;
}

CentroidReport polygon_centroid_triangle_fan(const std::vector<PointD>& poly) {
    CentroidReport report{0.0, 0.0, 0.0, false, poly.size()};
    if (poly.size() < 3U) return report;
    const PointD& origin = poly[0];
    double total_area = 0.0;
    double cx_sum = 0.0;
    double cy_sum = 0.0;
    for (std::size_t i = 1U; i + 1U < poly.size(); ++i) {
        const PointD& b = poly[i];
        const PointD& c = poly[i + 1U];
        const double cross =
            (b.x - origin.x) * (c.y - origin.y) - (b.y - origin.y) * (c.x - origin.x);
        const double tri_area = cross * 0.5;
        const double tri_cx = (origin.x + b.x + c.x) / 3.0;
        const double tri_cy = (origin.y + b.y + c.y) / 3.0;
        total_area += tri_area;
        cx_sum += tri_cx * tri_area;
        cy_sum += tri_cy * tri_area;
    }
    if (std::fabs(total_area) < 1e-12) return report;
    report.cx = cx_sum / total_area;
    report.cy = cy_sum / total_area;
    report.signed_area = total_area;
    report.valid = true;
    return report;
}

} // namespace codes_polygon_centroid_d73
