#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rectangle_union_area_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 31;
    for (int trial = 0; trial < 25; ++trial) {
        std::vector<AxisRect> rects;
        bool grid[14][14];
        for (int y = 0; y < 14; ++y) {
            for (int x = 0; x < 14; ++x) grid[y][x] = false;
        }
        for (int i = 0; i < 6; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t x1 = static_cast<std::int64_t>(state % 13);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t x2 = static_cast<std::int64_t>(state % 13) + 1;
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t y1 = static_cast<std::int64_t>(state % 13);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t y2 = static_cast<std::int64_t>(state % 13) + 1;
            const AxisRect r{x1 < x2 ? x1 : x2, y1 < y2 ? y1 : y2,
                             x1 < x2 ? x2 : x1, y1 < y2 ? y2 : y1};
            if (r.x1 == r.x2 || r.y1 == r.y2) continue;
            rects.push_back(r);
            for (std::int64_t y = r.y1; y < r.y2; ++y) {
                for (std::int64_t x = r.x1; x < r.x2; ++x) {
                    grid[static_cast<std::size_t>(y)][static_cast<std::size_t>(x)] = true;
                }
            }
        }
        std::int64_t exact = 0;
        for (int y = 0; y < 14; ++y) {
            for (int x = 0; x < 14; ++x) {
                if (grid[y][x]) exact += 1;
            }
        }
        assert(union_area(rects) == exact);
        assert(total_area(rects) >= exact);
        for (std::size_t i = 0; i < rects.size(); ++i) {
            for (std::size_t j = i + 1; j < rects.size(); ++j) {
                const bool brute_overlap = rects[i].x1 < rects[j].x2 &&
                                           rects[j].x1 < rects[i].x2 &&
                                           rects[i].y1 < rects[j].y2 &&
                                           rects[j].y1 < rects[i].y2;
                assert(rectangles_overlap(rects[i], rects[j]) == brute_overlap);
            }
        }
    }
    return 0;
}
