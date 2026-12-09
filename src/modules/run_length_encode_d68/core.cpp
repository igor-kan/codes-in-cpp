#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_run_length_encode_d68 {

RunLength run_length_encode(const std::string& text) {
    RunLength result;
    const std::size_t n = text.size();
    std::size_t i = 0;
    while (i < n) {
        const char value = text[i];
        std::size_t j = i;
        while (j < n && text[j] == value) ++j;
        result.runs.push_back({value, static_cast<int>(j - i)});
        i = j;
    }
    return result;
}

std::string run_length_decode(const RunLength& encoded) {
    std::string out;
    for (const auto& run : encoded.runs) {
        if (run.second < 0) {
            throw std::invalid_argument("rle: negative run count");
        }
        out.append(static_cast<std::size_t>(run.second), run.first);
    }
    return out;
}

} // namespace codes_run_length_encode_d68
