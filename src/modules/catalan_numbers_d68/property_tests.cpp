#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_catalan_numbers_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int n = 0; n <= 14; ++n) {
    const CatalanTable table = catalan_up_to(n);
    assert(static_cast<int>(table.values.size()) == n + 1);
    assert(table.values[static_cast<std::size_t>(n)] == catalan_binom(n));
    for (int k = 1; k <= n; ++k) {
        assert(table.values[static_cast<std::size_t>(k)] >=
               table.values[static_cast<std::size_t>(k - 1)]);
    }
}
    return 0;
}
