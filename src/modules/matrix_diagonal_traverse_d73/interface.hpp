#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_matrix_diagonal_traverse_d73 {
DiagonalReport matrix_diagonal_order(const std::vector<std::vector<long long>>& matrix);
DiagonalReport matrix_diagonal_order_reference(const std::vector<std::vector<long long>>& matrix);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_matrix_diagonal_traverse_d73
