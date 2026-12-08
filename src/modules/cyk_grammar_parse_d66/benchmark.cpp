#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_cyk_grammar_parse_d66;
    std::string bench_input;
for (int i = 0; i < 10; ++i) {
    bench_input.push_back('(');
}
for (int i = 0; i < 10; ++i) {
    bench_input.push_back(')');
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + cyk_parse(bench_input).parse_count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "cyk_grammar_parse_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
