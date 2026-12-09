#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_digital_root_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (long long n = 0; n <= 20000; n += 7) {
    const DigitRoot measured = digital_root(n);
    assert(measured.root == digital_root_closed(n));
    assert(measured.root >= 0 && measured.root <= 9);
    assert(measured.iterations >= 0);
    if (n < 10) {
        assert(measured.iterations == 0);
        assert(measured.root == static_cast<int>(n));
    }
}
    return 0;
}
