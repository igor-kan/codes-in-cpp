#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_run_length_encode_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 11223344ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 40ULL);
    std::string text;
    text.reserve(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(static_cast<char>('a' + static_cast<int>(state % 4ULL)));
    }
    const RunLength encoded = run_length_encode(text);
    long long counts = 0;
    for (const auto& run : encoded.runs) {
        assert(run.second >= 1);
        counts += run.second;
    }
    assert(counts == static_cast<long long>(text.size()));
    assert(run_length_decode(encoded) == text);
}
    return 0;
}
