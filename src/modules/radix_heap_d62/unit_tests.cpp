#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_radix_heap_d62;
    validate_problem_size(1);
    RadixHeap heap;
    std::int64_t keys[6] = {5, 3, 9, 1, 7, 3};
    for (int i = 0; i < 6; ++i) heap.push(keys[i], i);
    assert(heap.size() == 6 && !heap.empty());
    std::int64_t prev = -1;
    std::int64_t total = 0;
    for (int i = 0; i < 6; ++i) {
        auto top = heap.pop();
        assert(top.first >= prev);
        prev = top.first;
        total += top.first;
    }
    assert(total == 28);
    assert(heap.empty() && heap.last() == 9);
    bool threw = false;
    try {
        heap.pop();
    } catch (const std::out_of_range&) {
        threw = true;
    }
    assert(threw);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
