#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_radix_heap_d62 {
class RadixHeap {
public:
    RadixHeap();
    void push(std::int64_t key, int value);
    std::pair<std::int64_t, int> pop();
    bool empty() const;
    int size() const;
    std::int64_t last() const;
private:
    std::vector<std::vector<RadixEntry>> buckets_;
    std::int64_t last_ = 0;
    int size_ = 0;
    static int bucket_index(std::int64_t last, std::int64_t key);
    void rebalance();
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_radix_heap_d62
