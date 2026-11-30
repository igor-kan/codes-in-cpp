#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_ntt_mod998_convolution_d63 {
std::int64_t ntt_mod_pow(std::int64_t base, std::int64_t exp, std::int64_t mod);
std::vector<std::int64_t> ntt_transform(std::vector<std::int64_t> values, bool invert);
std::vector<std::int64_t> convolution_ntt(const std::vector<std::int64_t>& a, const std::vector<std::int64_t>& b);
std::vector<std::int64_t> convolution_naive(const std::vector<std::int64_t>& a, const std::vector<std::int64_t>& b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_ntt_mod998_convolution_d63
