#include "interface.hpp"

namespace codes_sudoku_board_valid_d71 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_sudoku_board_valid_d71
