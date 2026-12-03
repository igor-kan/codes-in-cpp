#include "interface.hpp"

namespace codes_cohen_sutherland_clip_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("cohen_sutherland_clip_d65: problem size must be positive");
    }
}

} // namespace codes_cohen_sutherland_clip_d65
