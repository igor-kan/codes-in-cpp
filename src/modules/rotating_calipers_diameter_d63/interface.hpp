#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rotating_calipers_diameter_d63 {
bool is_convex_ccw(const std::vector<Point2>& polygon);
double polygon_diameter_bruteforce(const std::vector<Point2>& polygon);
CaliperResult rotating_calipers(const std::vector<Point2>& polygon);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rotating_calipers_diameter_d63
