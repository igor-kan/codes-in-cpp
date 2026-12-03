#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_lce_rolling_hash_d65 {
RollingLce build_rolling_lce(const std::string& text);
std::uint64_t lce_range_hash(const RollingLce& hasher, std::size_t start, std::size_t length);
bool lce_substring_equal(const RollingLce& hasher, std::size_t first,
                         std::size_t second, std::size_t length);
std::size_t lce_query(const RollingLce& hasher, std::size_t first, std::size_t second);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_lce_rolling_hash_d65
