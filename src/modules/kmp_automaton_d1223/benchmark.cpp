#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kmp_automaton_d1223;
    KmpAutomaton dfa("abcab");
    std::string txt = "abcabxabcababcab";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + dfa.count_matches(txt);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kmp_automaton_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
