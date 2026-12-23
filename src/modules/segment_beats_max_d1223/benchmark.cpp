#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_segment_beats_max_d1223;
    SegTreeBeats st({20, 15, 10, 5, 25, 30, 12, 18});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        st.range_chmin(0, 7, 40 - (iter & 15));
    sink = sink + st.range_sum(0, 7);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "segment_beats_max_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
