#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_cohen_sutherland_clip_d65 {

int cohen_sutherland_outcode(const ClipRect& rect, double x, double y) {
    int code = 0;
    if (x < rect.xmin) {
        code |= 1;
    } else if (x > rect.xmax) {
        code |= 2;
    }
    if (y < rect.ymin) {
        code |= 4;
    } else if (y > rect.ymax) {
        code |= 8;
    }
    return code;
}

ClipSegment clip_segment_cohen_sutherland(const ClipRect& rect, const ClipSegment& segment) {
    ClipSegment out;
    out.x0 = segment.x0;
    out.y0 = segment.y0;
    out.x1 = segment.x1;
    out.y1 = segment.y1;
    out.visible = false;
    double x0 = segment.x0;
    double y0 = segment.y0;
    double x1 = segment.x1;
    double y1 = segment.y1;
    for (int guard = 0; guard < 64; ++guard) {
        const int code0 = cohen_sutherland_outcode(rect, x0, y0);
        const int code1 = cohen_sutherland_outcode(rect, x1, y1);
        if ((code0 | code1) == 0) {
            out.x0 = x0;
            out.y0 = y0;
            out.x1 = x1;
            out.y1 = y1;
            out.visible = true;
            return out;
        }
        if ((code0 & code1) != 0) {
            out.visible = false;
            return out;
        }
        const int code = (code0 != 0) ? code0 : code1;
        double next_x = 0.0;
        double next_y = 0.0;
        if ((code & 8) != 0) {
            const double dy = y1 - y0;
            if (dy == 0.0) return out;
            next_x = x0 + (x1 - x0) * (rect.ymax - y0) / dy;
            next_y = rect.ymax;
        } else if ((code & 4) != 0) {
            const double dy = y1 - y0;
            if (dy == 0.0) return out;
            next_x = x0 + (x1 - x0) * (rect.ymin - y0) / dy;
            next_y = rect.ymin;
        } else if ((code & 2) != 0) {
            const double dx = x1 - x0;
            if (dx == 0.0) return out;
            next_y = y0 + (y1 - y0) * (rect.xmax - x0) / dx;
            next_x = rect.xmax;
        } else {
            const double dx = x1 - x0;
            if (dx == 0.0) return out;
            next_y = y0 + (y1 - y0) * (rect.xmin - x0) / dx;
            next_x = rect.xmin;
        }
        if (code == code0) {
            x0 = next_x;
            y0 = next_y;
        } else {
            x1 = next_x;
            y1 = next_y;
        }
    }
    out.visible = false;
    return out;
}

} // namespace codes_cohen_sutherland_clip_d65
