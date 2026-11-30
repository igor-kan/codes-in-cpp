#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_sparse_set_dense_d63 {
class SparseSet {
public:
    explicit SparseSet(int universe);
    bool insert(int value);
    bool erase(int value);
    bool contains(int value) const;
    int size() const;
    bool empty() const;
    int universe_size() const;
    void clear();
    std::vector<int> values() const;
    SparseSetStats stats() const;
private:
    std::vector<int> dense_;
    std::vector<int> sparse_;
    int universe_ = 0;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_sparse_set_dense_d63
