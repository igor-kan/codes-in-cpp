#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_hilbert_curve_index_d63 {
std::uint32_t hilbert_grid_size(std::uint32_t order);
std::uint64_t hilbert_encode(std::uint32_t order, std::uint32_t x, std::uint32_t y);
HilbertPoint hilbert_decode(std::uint32_t order, std::uint64_t index);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_hilbert_curve_index_d63
