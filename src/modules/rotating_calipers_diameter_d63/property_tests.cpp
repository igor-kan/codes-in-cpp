#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotating_calipers_diameter_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int half = 1; half <= 10; ++half) {
        std::vector<Point2> polygon;
        for (int i = -half; i <= half; ++i) {
            const double x = static_cast<double>(i);
            polygon.push_back(Point2{x, x * x});
        }
        assert(is_convex_ccw(polygon));
        const double brute = polygon_diameter_bruteforce(polygon);
        CaliperResult fast = rotating_calipers(polygon);
        assert(std::fabs(fast.diameter - brute) < 1e-9);
        assert(fast.index_a >= 0 && fast.index_a < static_cast<int>(polygon.size()));
        assert(fast.index_b >= 0 && fast.index_b < static_cast<int>(polygon.size()));
        const double dx = polygon[static_cast<std::size_t>(fast.index_a)].x -
                          polygon[static_cast<std::size_t>(fast.index_b)].x;
        const double dy = polygon[static_cast<std::size_t>(fast.index_a)].y -
                          polygon[static_cast<std::size_t>(fast.index_b)].y;
        assert(std::fabs(std::sqrt(dx * dx + dy * dy) - fast.diameter) < 1e-9);
    }
    std::vector<Point2> rectangle;
    for (int i = 0; i <= 8; ++i) {
        rectangle.push_back(Point2{static_cast<double>(i), 0.0});
    }
    for (int i = 1; i <= 3; ++i) {
        rectangle.push_back(Point2{8.0, static_cast<double>(i)});
    }
    for (int i = 7; i >= 0; --i) {
        rectangle.push_back(Point2{static_cast<double>(i), 3.0});
    }
    for (int i = 2; i >= 1; --i) {
        rectangle.push_back(Point2{0.0, static_cast<double>(i)});
    }
    assert(is_convex_ccw(rectangle));
    CaliperResult rect_result = rotating_calipers(rectangle);
    assert(std::fabs(rect_result.diameter -
                     polygon_diameter_bruteforce(rectangle)) < 1e-9);
    return 0;
}
