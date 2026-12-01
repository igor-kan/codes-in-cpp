#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_monotone_chain_hull_d64 {
std::int64_t cross_product(const Point64& origin, const Point64& a, const Point64& b);
std::vector<Point64> convex_hull(std::vector<Point64> points);
std::int64_t polygon_area2(const std::vector<Point64>& hull);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_monotone_chain_hull_d64
