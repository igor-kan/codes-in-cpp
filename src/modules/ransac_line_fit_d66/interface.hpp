#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_ransac_line_fit_d66 {
RansacResult ransac_line_fit(const std::vector<std::pair<double, double>>& points,
                             double threshold, int iterations, std::uint64_t seed);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_ransac_line_fit_d66
