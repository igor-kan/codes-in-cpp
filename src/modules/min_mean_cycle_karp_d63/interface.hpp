#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_min_mean_cycle_karp_d63 {
std::vector<std::vector<double>> build_weight_matrix(int n, const std::vector<WeightedEdge>& edges);
MeanCycleResult min_mean_cycle_karp(int n, const std::vector<std::vector<double>>& weight);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_min_mean_cycle_karp_d63
