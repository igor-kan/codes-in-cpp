#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_last_stone_weight_d73 {
StoneReport last_stone_weight(const std::vector<long long>& stones);
long long last_stone_weight_reference(const std::vector<long long>& stones);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_last_stone_weight_d73
