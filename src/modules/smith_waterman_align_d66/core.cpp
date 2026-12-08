#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_smith_waterman_align_d66 {

namespace {

void smith_waterman_validate(int match_reward, int mismatch_penalty, int gap_penalty) {
    if (match_reward <= 0) {
        throw std::invalid_argument("smith_waterman: match reward must be positive");
    }
    if (mismatch_penalty > 0) {
        throw std::invalid_argument("smith_waterman: mismatch penalty must be nonpositive");
    }
    if (gap_penalty >= 0) {
        throw std::invalid_argument("smith_waterman: gap penalty must be negative");
    }
}

} // namespace

int smith_waterman_score(const std::string& a, const std::string& b,
                         int match_reward, int mismatch_penalty, int gap_penalty) {
    smith_waterman_validate(match_reward, mismatch_penalty, gap_penalty);
    const std::size_t n = a.size();
    const std::size_t m = b.size();
    std::vector<std::vector<int>> score(n + 1, std::vector<int>(m + 1, 0));
    int best = 0;
    for (std::size_t i = 1; i <= n; ++i) {
        for (std::size_t j = 1; j <= m; ++j) {
            const int diagonal =
                score[i - 1][j - 1] +
                ((a[i - 1] == b[j - 1]) ? match_reward : mismatch_penalty);
            const int upward = score[i - 1][j] + gap_penalty;
            const int leftward = score[i][j - 1] + gap_penalty;
            int value = 0;
            if (diagonal > value) value = diagonal;
            if (upward > value) value = upward;
            if (leftward > value) value = leftward;
            score[i][j] = value;
            if (value > best) best = value;
        }
    }
    return best;
}

LocalAlignment smith_waterman_align(const std::string& a, const std::string& b,
                                    int match_reward, int mismatch_penalty, int gap_penalty) {
    smith_waterman_validate(match_reward, mismatch_penalty, gap_penalty);
    const std::size_t n = a.size();
    const std::size_t m = b.size();
    std::vector<std::vector<int>> score(n + 1, std::vector<int>(m + 1, 0));
    std::vector<std::vector<unsigned char>> direction(
        n + 1, std::vector<unsigned char>(m + 1, 0));
    std::size_t best_i = 0;
    std::size_t best_j = 0;
    int best = 0;
    for (std::size_t i = 1; i <= n; ++i) {
        for (std::size_t j = 1; j <= m; ++j) {
            const int diagonal =
                score[i - 1][j - 1] +
                ((a[i - 1] == b[j - 1]) ? match_reward : mismatch_penalty);
            const int upward = score[i - 1][j] + gap_penalty;
            const int leftward = score[i][j - 1] + gap_penalty;
            int value = 0;
            unsigned char move = 0;
            if (diagonal > value) {
                value = diagonal;
                move = 1;
            }
            if (upward > value) {
                value = upward;
                move = 2;
            }
            if (leftward > value) {
                value = leftward;
                move = 3;
            }
            score[i][j] = value;
            direction[i][j] = move;
            if (value > best) {
                best = value;
                best_i = i;
                best_j = j;
            }
        }
    }
    LocalAlignment result;
    result.score = best;
    std::size_t i = best_i;
    std::size_t j = best_j;
    while (i > 0 && j > 0 && score[i][j] > 0) {
        const unsigned char move = direction[i][j];
        if (move == 1) {
            result.first.push_back(a[i - 1]);
            result.second.push_back(b[j - 1]);
            --i;
            --j;
        } else if (move == 2) {
            result.first.push_back(a[i - 1]);
            result.second.push_back('-');
            --i;
        } else if (move == 3) {
            result.first.push_back('-');
            result.second.push_back(b[j - 1]);
            --j;
        } else {
            break;
        }
    }
    std::reverse(result.first.begin(), result.first.end());
    std::reverse(result.second.begin(), result.second.end());
    return result;
}

} // namespace codes_smith_waterman_align_d66
