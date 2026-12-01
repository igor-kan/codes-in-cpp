#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_binary_trie_max_xor_d64 {
std::uint64_t binary_trie_brute_max(const std::vector<std::uint64_t>& values,
                                    std::uint64_t query);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_binary_trie_max_xor_d64
