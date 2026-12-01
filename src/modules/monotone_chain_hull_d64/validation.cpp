#include "interface.hpp"

namespace codes_monotone_chain_hull_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("monotone_chain_hull_d64: problem size must be positive");
    }
}

} // namespace codes_monotone_chain_hull_d64
