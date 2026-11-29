#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_gap_buffer_d62 {
class GapBuffer {
public:
    explicit GapBuffer(const std::string& initial);
    std::size_t size() const;
    std::string text() const;
    void move_gap(std::size_t pos);
    void insert(const std::string& chunk);
    void insert_at(std::size_t pos, const std::string& chunk);
    bool erase_range(std::size_t pos, std::size_t count);
    std::size_t gap_start() const;
    std::size_t capacity() const;
    GapWindow window() const;
private:
    std::vector<char> buf_;
    std::size_t gap_start_ = 0;
    std::size_t gap_end_ = 0;
    void ensure(std::size_t need);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_gap_buffer_d62
