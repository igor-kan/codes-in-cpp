#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_hyperloglog_estimate_d62 {

HyperLogLog::HyperLogLog(int precision_bits) : p_(precision_bits) {
    if (precision_bits < 4 || precision_bits > 20) {
        throw std::invalid_argument("hyperloglog precision must lie in [4, 20]");
    }
    regs_.assign(static_cast<std::size_t>(1) << p_, 0);
}
std::uint64_t HyperLogLog::hash64(std::uint64_t x) {
    std::uint64_t z = x + 0x9e3779b97f4a7c15ULL;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}
int HyperLogLog::rank_of(std::uint64_t rest) {
    int rank = 1;
    while (rest != 0 && (rest & 1ULL) == 0) {
        rest >>= 1;
        rank += 1;
    }
    return rank;
}
void HyperLogLog::add(std::uint64_t value) {
    const std::uint64_t h = hash64(value);
    const std::uint64_t mask = (1ULL << p_) - 1ULL;
    const std::size_t idx = static_cast<std::size_t>(h & mask);
    const std::uint64_t rest = h >> p_;
    int rank = rank_of(rest);
    const int cap = 64 - p_ + 1;
    if (rank > cap) rank = cap;
    if (rank > static_cast<int>(regs_[idx])) {
        regs_[idx] = static_cast<std::uint8_t>(rank);
    }
}
void HyperLogLog::merge(const HyperLogLog& other) {
    if (other.p_ != p_) {
        throw std::invalid_argument("hyperloglog merge requires equal precision");
    }
    for (std::size_t i = 0; i < regs_.size(); ++i) {
        if (other.regs_[i] > regs_[i]) regs_[i] = other.regs_[i];
    }
}
double HyperLogLog::estimate() const {
    const double m = static_cast<double>(regs_.size());
    double sum = 0.0;
    int zeros = 0;
    for (std::uint8_t r : regs_) {
        sum += std::ldexp(1.0, -static_cast<int>(r));
        if (r == 0) zeros += 1;
    }
    double alpha = 0.0;
    if (regs_.size() == 16) {
        alpha = 0.673;
    } else if (regs_.size() == 32) {
        alpha = 0.697;
    } else if (regs_.size() == 64) {
        alpha = 0.709;
    } else {
        alpha = 0.7213 / (1.0 + 1.079 / m);
    }
    double raw = alpha * m * m / sum;
    if (raw <= 2.5 * m && zeros > 0) {
        raw = m * std::log(m / static_cast<double>(zeros));
    }
    return raw;
}
HllStats HyperLogLog::stats() const {
    int zeros = 0;
    for (std::uint8_t r : regs_) {
        if (r == 0) zeros += 1;
    }
    return HllStats{estimate(), static_cast<int>(regs_.size()), zeros};
}
int HyperLogLog::registers() const {
    return static_cast<int>(regs_.size());
}
int HyperLogLog::precision() const {
    return p_;
}

} // namespace codes_hyperloglog_estimate_d62
