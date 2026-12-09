#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stirling_second_kind_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int n = 0; n <= 8; ++n) {
    const StirlingRow row = stirling_second_row(n);
    assert(static_cast<int>(row.values.size()) == n + 1);
    long long row_sum = 0;
    for (int k = 0; k <= n; ++k) {
        assert(row.values[static_cast<std::size_t>(k)] ==
               stirling_second_direct(n, k));
        row_sum += row.values[static_cast<std::size_t>(k)];
    }
    assert(row_sum >= 1);
    if (n > 0) {
        assert(row.values[0] == 0);
        assert(row.values[static_cast<std::size_t>(n)] == 1);
    }
}
    return 0;
}
