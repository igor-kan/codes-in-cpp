#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_balanced_parentheses_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 606060ULL;
const char alphabet[6] = {'(', ')', '[', ']', '{', '}'};
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 24ULL);
    std::string text;
    text.reserve(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(alphabet[static_cast<std::size_t>(state % 6ULL)]);
    }
    const ParenScan scan = scan_parentheses(text);
    assert(scan.balanced == is_balanced_naive(text));
    assert(scan.max_depth >= 0 && scan.max_depth <= n);
}
    return 0;
}
