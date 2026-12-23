#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_two_sat_imply_d1223 {
struct SatResult {
    bool satisfiable;
    std::vector<bool> assign;
};
SatResult solve_2sat(int n_vars, const std::vector<SatClause>& clauses);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_two_sat_imply_d1223
