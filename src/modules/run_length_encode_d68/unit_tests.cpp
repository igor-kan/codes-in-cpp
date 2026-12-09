#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_run_length_encode_d68;
    validate_problem_size(1);
    const RunLength runs = run_length_encode("aaabbbcccd");
assert(runs.runs.size() == 4);
assert(runs.runs[0].first == 'a' && runs.runs[0].second == 3);
assert(runs.runs[3].first == 'd' && runs.runs[3].second == 1);
assert(run_length_decode(runs) == "aaabbbcccd");
assert(run_length_encode("").runs.empty());
assert(run_length_decode(run_length_encode("xyz")) == "xyz");
assert(run_length_encode("aaaaaaaa").runs.size() == 1);
assert(run_length_encode("ab").runs.size() == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
