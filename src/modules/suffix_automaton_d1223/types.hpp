#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_suffix_automaton_d1223 {
struct SamState {
    int next[26];
    int link;
    int len;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "suffix_automaton_d1223";
    int version = 1;
};
} // namespace codes_suffix_automaton_d1223
