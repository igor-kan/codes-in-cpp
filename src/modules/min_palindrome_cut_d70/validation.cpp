#include "interface.hpp"

namespace codes_min_palindrome_cut_d70 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("min_palindrome_cut_d70: problem size must be positive");
    }
}

} // namespace codes_min_palindrome_cut_d70
