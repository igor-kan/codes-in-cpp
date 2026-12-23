#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_segment_beats_max_d1223;
    validate_problem_size(1);
    SegTreeBeats st({10, 4, 8, 2, 12});
    st.range_chmin(0, 3, 5);
    assert(st.range_sum(0, 4) == 28);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
