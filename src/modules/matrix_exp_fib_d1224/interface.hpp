#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_matrix_exp_fib_d1224 {
ModMat mat_mul_mod(const ModMat& a, const ModMat& b, std::int64_t mod);
ModMat mat_pow_mod(ModMat base, std::uint64_t exp, std::int64_t mod);
std::int64_t fib_mod(std::uint64_t n, std::int64_t mod);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_matrix_exp_fib_d1224
