#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_two_sat_imply_d1223;
    std::vector<SatClause> cs = {{0,false,1,false},{0,true,1,true},{1,false,2,false}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto r = solve_2sat(3, cs);
    sink = sink + (r.satisfiable ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "two_sat_imply_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
