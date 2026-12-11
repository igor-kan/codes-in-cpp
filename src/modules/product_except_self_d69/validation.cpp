#include "interface.hpp"

namespace codes_product_except_self_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("product_except_self_d69: problem size must be positive");
    }
}

} // namespace codes_product_except_self_d69
