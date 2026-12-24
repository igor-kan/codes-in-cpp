#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_trie_xor_max_d1224 {

std::uint32_t max_xor_pair(const std::vector<std::uint32_t>& vals) {
    if (vals.size() < 2) return 0U;
    std::vector<BitNode> nodes(1, BitNode{{-1, -1}});
    auto insert = [&](std::uint32_t x) {
        int cur = 0;
        for (int b = 31; b >= 0; --b) {
            int bit = (x >> b) & 1U;
            if (nodes[cur].ch[bit] == -1) {
                nodes[cur].ch[bit] = static_cast<int>(nodes.size());
                nodes.push_back(BitNode{{-1, -1}});
            }
            cur = nodes[cur].ch[bit];
        }
    };
    std::uint32_t best = 0U;
    insert(vals[0]);
    for (std::size_t i = 1; i < vals.size(); ++i) {
        std::uint32_t x = vals[i], cur_xor = 0U;
        int cur = 0;
        for (int b = 31; b >= 0; --b) {
            int want = 1 - static_cast<int>((x >> b) & 1U);
            if (nodes[cur].ch[want] != -1) {
                cur_xor |= (1U << b);
                cur = nodes[cur].ch[want];
            } else {
                cur = nodes[cur].ch[1 - want];
            }
        }
        best = std::max(best, cur_xor);
        insert(x);
    }
    return best;
}

} // namespace codes_trie_xor_max_d1224
