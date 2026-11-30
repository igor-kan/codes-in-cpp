#include "interface.hpp"

namespace codes_ntt_mod998_convolution_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("ntt_mod998_convolution_d63: problem size must be positive");
    }
}

} // namespace codes_ntt_mod998_convolution_d63
