#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rdp_polyline_simplify_d66 {
RdpResult rdp_simplify(const std::vector<Point2d>& points, double epsilon);
double rdp_max_deviation(const std::vector<Point2d>& original,
                         const std::vector<Point2d>& simplified);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rdp_polyline_simplify_d66
