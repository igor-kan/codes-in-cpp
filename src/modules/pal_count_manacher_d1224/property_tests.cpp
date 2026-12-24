#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_pal_count_manacher_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto c = count_palindromes_linear("abba");
    assert(c.odd_total == 4 && c.even_total == 2);
    return 0;
}
