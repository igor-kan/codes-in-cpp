#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_score_parentheses_d73 {
struct ParenScoreReport {
    long long score;
    bool ok;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "score_parentheses_d73";
    int version = 1;
};
} // namespace codes_score_parentheses_d73
