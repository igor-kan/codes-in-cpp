#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_egg_drop_min_trials_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72010001ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int eggs = 1 + static_cast<int>(state % 5ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int floors = static_cast<int>(state % 41ULL);
    const EggDropReport fast = egg_drop_min_trials(eggs, floors);
    const int slow = egg_drop_min_trials_reference(eggs, floors);
    assert(fast.eggs == eggs && fast.floors == floors);
    assert(fast.trials == slow);
    if (floors == 0) {
        assert(fast.trials == 0);
    } else {
        assert(fast.trials >= 1 && fast.trials <= floors);
    }
    if (eggs == 1 && floors > 0) {
        assert(fast.trials == floors);
    }
}
    return 0;
}
