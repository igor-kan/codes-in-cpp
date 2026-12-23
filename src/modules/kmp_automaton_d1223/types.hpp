#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kmp_automaton_d1223 {
struct DfaStats {
    int states;
    int matches;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kmp_automaton_d1223";
    int version = 1;
};
} // namespace codes_kmp_automaton_d1223
