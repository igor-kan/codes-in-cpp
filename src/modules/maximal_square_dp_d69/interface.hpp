#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_maximal_square_dp_d69 {
MaxSquareReport maximal_square(const std::vector<std::vector<int>>& matrix);
std::size_t maximal_square_bruteforce(const std::vector<std::vector<int>>& matrix);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_maximal_square_dp_d69
