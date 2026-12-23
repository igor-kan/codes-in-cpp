#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_segment_beats_max_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::int64_t> ref = {9, 15, 3, 11, 7, 14, 1, 8};
    SegTreeBeats st(ref);
    st.range_chmin(1, 5, 6);
    for (int i = 1; i <= 5; ++i) ref[i] = std::min(ref[i], std::int64_t{6});
    std::int64_t exp = 0; for (auto v : ref) exp += v;
    assert(st.range_sum(0, 7) == exp);
    return 0;
}
