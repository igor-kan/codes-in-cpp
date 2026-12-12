#include "interface.hpp"

namespace codes_word_break_segment_d70 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("word_break_segment_d70: problem size must be positive");
    }
}

} // namespace codes_word_break_segment_d70
