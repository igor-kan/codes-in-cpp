#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_word_break_segment_d70;
    std::string bench_text(512, 'a');
std::vector<std::string> bench_words = {"a", "aa", "aaa"};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (word_break_dp(bench_text, bench_words).breakable ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "word_break_segment_d70 us=" << us << " sink=" << sink << "\n";
    return 0;
}
