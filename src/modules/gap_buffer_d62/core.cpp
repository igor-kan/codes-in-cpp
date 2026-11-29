#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_gap_buffer_d62 {

GapBuffer::GapBuffer(const std::string& initial)
    : buf_(initial.begin(), initial.end()), gap_start_(initial.size()),
      gap_end_(initial.size() + 8) {
    buf_.resize(gap_end_);
}
std::size_t GapBuffer::size() const {
    return gap_start_ + (buf_.size() - gap_end_);
}
std::string GapBuffer::text() const {
    std::string out(buf_.begin(), buf_.begin() + static_cast<std::ptrdiff_t>(gap_start_));
    out.append(buf_.begin() + static_cast<std::ptrdiff_t>(gap_end_), buf_.end());
    return out;
}
void GapBuffer::ensure(std::size_t need) {
    const std::size_t gap = gap_end_ - gap_start_;
    if (gap >= need) return;
    const std::size_t logical = size();
    std::size_t target = buf_.size() * 2;
    if (target < logical + need + 16) target = logical + need + 16;
    std::vector<char> grown(target, '\0');
    for (std::size_t i = 0; i < gap_start_; ++i) grown[i] = buf_[i];
    const std::size_t tail = buf_.size() - gap_end_;
    const std::size_t new_gap = target - logical;
    for (std::size_t i = 0; i < tail; ++i) grown[gap_start_ + new_gap + i] = buf_[gap_end_ + i];
    buf_.swap(grown);
    gap_end_ = gap_start_ + new_gap;
}
void GapBuffer::move_gap(std::size_t pos) {
    if (pos > size()) {
        throw std::out_of_range("gap buffer cursor outside visible text");
    }
    if (pos < gap_start_) {
        while (gap_start_ > pos) {
            --gap_start_;
            --gap_end_;
            buf_[gap_end_] = buf_[gap_start_];
        }
    } else if (pos > gap_start_) {
        while (gap_start_ < pos) {
            buf_[gap_start_] = buf_[gap_end_];
            ++gap_start_;
            ++gap_end_;
        }
    }
}
void GapBuffer::insert(const std::string& chunk) {
    ensure(chunk.size());
    for (char c : chunk) {
        buf_[gap_start_] = c;
        ++gap_start_;
    }
}
void GapBuffer::insert_at(std::size_t pos, const std::string& chunk) {
    move_gap(pos);
    insert(chunk);
}
bool GapBuffer::erase_range(std::size_t pos, std::size_t count) {
    if (pos > size()) return false;
    std::size_t room = size() - pos;
    if (count > room) count = room;
    move_gap(pos);
    gap_end_ += count;
    return true;
}
std::size_t GapBuffer::gap_start() const {
    return gap_start_;
}
std::size_t GapBuffer::capacity() const {
    return buf_.size();
}
GapWindow GapBuffer::window() const {
    return GapWindow{gap_start_, gap_end_, size()};
}

} // namespace codes_gap_buffer_d62
