#include "interface.hpp"

namespace codes_segment_beats_max_d1223 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("segment_beats_max_d1223: problem size must be positive");
    }
}

} // namespace codes_segment_beats_max_d1223
