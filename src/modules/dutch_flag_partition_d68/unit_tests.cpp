#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dutch_flag_partition_d68;
    validate_problem_size(1);
    std::vector<int> sample = {2, 0, 1, 2, 1, 0, 2};
const std::size_t before = sample.size();
const PartitionBounds bounds = dutch_flag_partition(sample, 1);
assert(sample.size() == before);
assert(is_partitioned_band(sample, 1, bounds));
assert(bounds.low <= bounds.high);
assert(sample[0] == 0 && sample[1] == 0);
assert(sample[5] == 2 && sample[6] == 2);
std::vector<int> empty;
const PartitionBounds none = dutch_flag_partition(empty, 5);
assert(empty.empty() && none.low == 0 && none.high == -1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
