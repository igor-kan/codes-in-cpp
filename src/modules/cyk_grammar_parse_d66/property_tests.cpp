#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_cyk_grammar_parse_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 606060606ULL;
for (int trial = 0; trial < 160; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t length = static_cast<std::size_t>(state % 13ULL);
    std::string text;
    for (std::size_t i = 0; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back((state % 2ULL) == 0ULL ? '(' : ')');
    }
    int depth = 0;
    bool balanced = length > 0;
    for (char c : text) {
        depth += (c == '(') ? 1 : -1;
        if (depth < 0) balanced = false;
    }
    if (depth != 0) balanced = false;
    const CykResult measured = cyk_parse(text);
    assert(measured.accepted == balanced);
    if (balanced) {
        assert(measured.parse_count >= 1);
    } else {
        assert(measured.parse_count == 0);
    }
}
    return 0;
}
