#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_cohen_sutherland_clip_d65;
    validate_problem_size(1);
    const ClipRect rect{0.0, 10.0, 0.0, 10.0};
const ClipSegment inside{1.0, 1.0, 9.0, 9.0, true};
ClipSegment kept = clip_segment_cohen_sutherland(rect, inside);
assert(kept.visible);
assert(kept.x0 == 1.0 && kept.y0 == 1.0 && kept.x1 == 9.0 && kept.y1 == 9.0);
const ClipSegment outside{20.0, 20.0, 30.0, 30.0, true};
assert(!clip_segment_cohen_sutherland(rect, outside).visible);
const ClipSegment crossing{-5.0, 5.0, 15.0, 5.0, true};
ClipSegment cut = clip_segment_cohen_sutherland(rect, crossing);
assert(cut.visible);
assert(cut.x0 == 0.0 && cut.x1 == 10.0 && cut.y0 == 5.0 && cut.y1 == 5.0);
const ClipSegment diagonal{-5.0, -5.0, 15.0, 15.0, true};
cut = clip_segment_cohen_sutherland(rect, diagonal);
assert(cut.visible);
assert(cut.x0 == 0.0 && cut.y0 == 0.0 && cut.x1 == 10.0 && cut.y1 == 10.0);
const ClipSegment partial{5.0, 5.0, 15.0, 5.0, true};
cut = clip_segment_cohen_sutherland(rect, partial);
assert(cut.visible);
assert(cut.x0 == 5.0 && cut.x1 == 10.0);
assert(cohen_sutherland_outcode(rect, -1.0, 5.0) == 1);
assert(cohen_sutherland_outcode(rect, 5.0, 11.0) == 8);
assert(cohen_sutherland_outcode(rect, 5.0, 5.0) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
