#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_cohen_sutherland_clip_d65;
    const ClipRect bench_rect{0.0, 100.0, 0.0, 100.0};
const ClipSegment bench_segment{-50.0, 50.0, 150.0, 50.0, true};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        ClipSegment bench_clipped = clip_segment_cohen_sutherland(bench_rect, bench_segment);
sink = sink + (bench_clipped.visible ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "cohen_sutherland_clip_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
