#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rotten_oranges_minutes_d72 {

static bool orange_grid_rectangular(const std::vector<std::vector<int>>& grid) {
    if (grid.empty()) return true;
    const std::size_t cols = grid[0].size();
    for (const std::vector<int>& row : grid) {
        if (row.size() != cols) return false;
    }
    return true;
}

OrangeReport rotten_oranges_minutes(const std::vector<std::vector<int>>& grid) {
    if (!orange_grid_rectangular(grid)) return {-1, 0, 0};
    const int rows = static_cast<int>(grid.size());
    const int cols = rows > 0 ? static_cast<int>(grid[0].size()) : 0;
    int fresh = 0;
    std::queue<std::pair<int, int>> frontier;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] == 1) {
                ++fresh;
            } else if (grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] == 2) {
                frontier.push({r, c});
            }
        }
    }
    if (fresh == 0) return {0, 0, 0};
    std::vector<std::vector<int>> state = grid;
    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    int reached = 0;
    int minutes = 0;
    while (!frontier.empty()) {
        const int level = static_cast<int>(frontier.size());
        bool changed = false;
        for (int k = 0; k < level; ++k) {
            const std::pair<int, int> cell = frontier.front();
            frontier.pop();
            for (int d = 0; d < 4; ++d) {
                const int nr = cell.first + dr[d];
                const int nc = cell.second + dc[d];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                if (state[static_cast<std::size_t>(nr)][static_cast<std::size_t>(nc)] == 1) {
                    state[static_cast<std::size_t>(nr)][static_cast<std::size_t>(nc)] = 2;
                    ++reached;
                    changed = true;
                    frontier.push({nr, nc});
                }
            }
        }
        if (changed) {
            ++minutes;
        } else {
            break;
        }
    }
    const int verdict = (reached == fresh) ? minutes : -1;
    return {verdict, fresh, reached};
}

OrangeReport rotten_oranges_simulate(const std::vector<std::vector<int>>& grid) {
    if (!orange_grid_rectangular(grid)) return {-1, 0, 0};
    const int rows = static_cast<int>(grid.size());
    const int cols = rows > 0 ? static_cast<int>(grid[0].size()) : 0;
    int fresh = 0;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] == 1) ++fresh;
        }
    }
    if (fresh == 0) return {0, 0, 0};
    std::vector<std::vector<int>> state = grid;
    int remaining = fresh;
    int minutes = 0;
    while (true) {
        std::vector<std::vector<int>> next = state;
        bool any_change = false;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (state[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] != 1) continue;
                bool infected = false;
                for (int d = 0; d < 4; ++d) {
                    const int nr = r + ((d == 0) ? -1 : (d == 1 ? 1 : 0));
                    const int nc = c + ((d == 2) ? -1 : (d == 3 ? 1 : 0));
                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                    if (state[static_cast<std::size_t>(nr)][static_cast<std::size_t>(nc)] == 2) {
                        infected = true;
                        break;
                    }
                }
                if (infected) {
                    next[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] = 2;
                    --remaining;
                    any_change = true;
                }
            }
        }
        if (!any_change) break;
        state = next;
        ++minutes;
    }
    const int reached = fresh - remaining;
    const int verdict = (remaining == 0) ? minutes : -1;
    return {verdict, fresh, reached};
}

} // namespace codes_rotten_oranges_minutes_d72
