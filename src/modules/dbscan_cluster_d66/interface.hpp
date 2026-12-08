#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_dbscan_cluster_d66 {
DbscanResult dbscan_cluster(const std::vector<std::pair<double, double>>& points,
                            double epsilon, int min_points);
std::vector<int> dbscan_region_query(const std::vector<std::pair<double, double>>& points,
                                     double epsilon, int index);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_dbscan_cluster_d66
