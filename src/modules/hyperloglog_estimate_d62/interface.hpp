#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_hyperloglog_estimate_d62 {
class HyperLogLog {
public:
    explicit HyperLogLog(int precision_bits);
    void add(std::uint64_t value);
    void merge(const HyperLogLog& other);
    double estimate() const;
    HllStats stats() const;
    int registers() const;
    int precision() const;
private:
    int p_;
    std::vector<std::uint8_t> regs_;
    static std::uint64_t hash64(std::uint64_t x);
    static int rank_of(std::uint64_t rest);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_hyperloglog_estimate_d62
