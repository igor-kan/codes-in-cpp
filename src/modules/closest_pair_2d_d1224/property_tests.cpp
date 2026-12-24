#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_closest_pair_2d_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<Point2I> cloud = {{0,0},{10,0},{20,0},{5,3},{6,5},{2,8}};
    std::int64_t brute = 1000000000LL;
    for (std::size_t i = 0; i < cloud.size(); ++i)
        for (std::size_t j = i + 1; j < cloud.size(); ++j) {
            std::int64_t dx = cloud[i].x - cloud[j].x, dy = cloud[i].y - cloud[j].y;
            brute = std::min(brute, dx * dx + dy * dy);
        }
    assert(closest_pair_sq(cloud) == brute);
    return 0;
}
