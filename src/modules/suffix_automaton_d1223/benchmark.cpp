#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_suffix_automaton_d1223;
    SuffixAutomaton sam;
    for (char ch : std::string("banana")) sam.extend(ch);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + sam.distinct_substrings() + (sam.contains("ana") ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "suffix_automaton_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
