#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_cyk_grammar_parse_d66 {

namespace {

constexpr int kSymbol = 0;
constexpr int kOpen = 1;
constexpr int kClose = 2;
constexpr int kNest = 3;
constexpr long long kCountCeiling = 4000000000000000000LL;

long long saturating_add(long long left, long long right) {
    if (left >= kCountCeiling - right) return kCountCeiling;
    return left + right;
}

} // namespace

CykResult cyk_parse(const std::string& input) {
    CykResult result;
    result.accepted = false;
    result.parse_count = 0;
    const std::size_t n = input.size();
    if (n == 0 || (n % 2) != 0) return result;
    for (char c : input) {
        if (c != '(' && c != ')') return result;
    }
    const std::size_t symbols = 4;
    using Layer = std::vector<long long>;
    std::vector<std::vector<Layer>> chart(
        symbols, std::vector<Layer>(n, Layer(n, 0)));
    for (std::size_t i = 0; i < n; ++i) {
        if (input[i] == '(') {
            chart[static_cast<std::size_t>(kOpen)][i][i] = 1;
        } else {
            chart[static_cast<std::size_t>(kClose)][i][i] = 1;
        }
    }
    for (std::size_t length = 2; length <= n; ++length) {
        for (std::size_t i = 0; i + length - 1 < n; ++i) {
            const std::size_t j = i + length - 1;
            long long symbol_count = 0;
            long long nest_count = 0;
            for (std::size_t split = i; split < j; ++split) {
                const std::size_t right = split + 1;
                symbol_count = saturating_add(
                    symbol_count,
                    chart[static_cast<std::size_t>(kOpen)][i][split] *
                        chart[static_cast<std::size_t>(kClose)][right][j]);
                symbol_count = saturating_add(
                    symbol_count,
                    chart[static_cast<std::size_t>(kSymbol)][i][split] *
                        chart[static_cast<std::size_t>(kSymbol)][right][j]);
                symbol_count = saturating_add(
                    symbol_count,
                    chart[static_cast<std::size_t>(kOpen)][i][split] *
                        chart[static_cast<std::size_t>(kNest)][right][j]);
                nest_count = saturating_add(
                    nest_count,
                    chart[static_cast<std::size_t>(kSymbol)][i][split] *
                        chart[static_cast<std::size_t>(kClose)][right][j]);
            }
            chart[static_cast<std::size_t>(kSymbol)][i][j] = symbol_count;
            chart[static_cast<std::size_t>(kNest)][i][j] = nest_count;
        }
    }
    const long long total = chart[static_cast<std::size_t>(kSymbol)][0][n - 1];
    result.accepted = total > 0;
    result.parse_count = total;
    return result;
}

std::string cyk_grammar_description() {
    return "S->AB|SS|AT; T->SB; A->'('; B->')'";
}

} // namespace codes_cyk_grammar_parse_d66
