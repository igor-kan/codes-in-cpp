#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rectangle_union_area_d62 {
std::int64_t union_area(const std::vector<AxisRect>& rects);
std::int64_t total_area(const std::vector<AxisRect>& rects);
bool rectangles_overlap(const AxisRect& a, const AxisRect& b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rectangle_union_area_d62
