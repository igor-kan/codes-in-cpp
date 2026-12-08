#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_smith_waterman_align_d66;
    validate_problem_size(1);
    const int match = 2;
const int mismatch = -1;
const int gap = -1;
LocalAlignment identical = smith_waterman_align("ACGT", "ACGT", match, mismatch, gap);
assert(identical.score == 8);
assert(identical.first == "ACGT" && identical.second == "ACGT");
assert(smith_waterman_score("ACGT", "ACGT", match, mismatch, gap) == 8);
assert(smith_waterman_score("AAAA", "CCCC", match, mismatch, gap) == 0);
assert(smith_waterman_score("", "ACGT", match, mismatch, gap) == 0);
assert(smith_waterman_score("ACGT", "", match, mismatch, gap) == 0);
LocalAlignment overlap = smith_waterman_align("ACGTACGT", "TTACGTAA", match, mismatch, gap);
assert(overlap.score >= 8);
assert(!overlap.first.empty() && overlap.first.size() == overlap.second.size());
assert(overlap.score == smith_waterman_score("ACGTACGT", "TTACGTAA", match, mismatch, gap));
bool threw_reward = false;
try {
    smith_waterman_score("A", "A", 0, -1, -1);
} catch (const std::invalid_argument&) {
    threw_reward = true;
}
assert(threw_reward);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
