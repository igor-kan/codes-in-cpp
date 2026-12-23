#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_decode_string_stack_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73070001ULL;
const char pool[] = {'a', 'b', '1', '2', '3', '[', ']'};
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t length = static_cast<std::size_t>(state % 12ULL);
    std::string encoded;
    for (std::size_t i = 0U; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        encoded.push_back(pool[static_cast<std::size_t>(state % 7ULL)]);
    }
    const DecodeReport fast = decode_string(encoded);
    const DecodeReport slow = decode_string_recursive(encoded);
    assert(fast.input_length == length && slow.input_length == length);
    assert(fast.ok == slow.ok);
    if (fast.ok) {
        assert(fast.decoded == slow.decoded);
        assert(fast.decoded.size() <= 100000U);
    }
}
    return 0;
}
