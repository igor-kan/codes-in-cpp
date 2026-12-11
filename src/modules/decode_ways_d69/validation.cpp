#include "interface.hpp"

namespace codes_decode_ways_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("decode_ways_d69: problem size must be positive");
    }
}

} // namespace codes_decode_ways_d69
