#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sparse_table_rmq_d64;
    validate_problem_size(1);
    std::vector<std::int64_t> values = {5, 2, 9, 1, 7, 3, 8, 4, 6};
SparseTable table(values);
assert(table.size() == values.size());
assert(table.range_min(0, 8) == 1);
assert(table.range_min(0, 0) == 5);
assert(table.range_min(3, 3) == 1);
assert(table.range_min(4, 6) == 3);
assert(table.range_min(6, 8) == 4);
std::vector<std::int64_t> single = {-42};
SparseTable one(single);
assert(one.range_min(0, 0) == -42);
bool threw = false;
try {
    SparseTable empty(std::vector<std::int64_t>{});
    (void)empty.range_min(0, 0);
} catch (const std::out_of_range&) {
    threw = true;
}
assert(threw);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
