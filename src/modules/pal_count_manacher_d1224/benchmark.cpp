#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_pal_count_manacher_d1224;
    std::string s = "abacabaabba";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto c = count_palindromes_linear(s);
    sink = sink + c.odd_total + c.even_total;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "pal_count_manacher_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
