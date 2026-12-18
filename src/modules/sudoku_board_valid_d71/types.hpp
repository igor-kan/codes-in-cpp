#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_sudoku_board_valid_d71 {
struct SudokuReport {
    bool valid;
    std::size_t filled;
    std::size_t violations;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "sudoku_board_valid_d71";
    int version = 1;
};
} // namespace codes_sudoku_board_valid_d71
