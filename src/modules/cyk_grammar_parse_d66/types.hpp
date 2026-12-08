#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_cyk_grammar_parse_d66 {
struct CykResult {
    bool accepted;
    long long parse_count;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "cyk_grammar_parse_d66";
    int version = 1;
};
} // namespace codes_cyk_grammar_parse_d66
