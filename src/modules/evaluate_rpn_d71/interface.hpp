#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_evaluate_rpn_d71 {
RpnReport evaluate_rpn(const std::vector<std::string>& tokens);
bool evaluate_rpn_reference(const std::vector<std::string>& tokens, long long& out);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_evaluate_rpn_d71
