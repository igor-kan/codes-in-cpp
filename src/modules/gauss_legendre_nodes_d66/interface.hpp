#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_gauss_legendre_nodes_d66 {
QuadratureRule gauss_legendre_rule(int order);
double gauss_legendre_integrate(const QuadratureRule& rule, double a, double b,
                                double (*f)(double));

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_gauss_legendre_nodes_d66
