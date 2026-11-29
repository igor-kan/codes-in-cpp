#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gap_buffer_d62;
    validate_problem_size(1);
    GapBuffer gb("hello world");
    assert(gb.size() == 11);
    assert(gb.text() == "hello world");
    gb.insert_at(5, ",");
    assert(gb.text() == "hello, world");
    assert(gb.erase_range(5, 1));
    assert(gb.text() == "hello world");
    gb.insert_at(0, ">> ");
    assert(gb.text() == ">> hello world");
    gb.insert_at(gb.size(), "!");
    assert(gb.text() == ">> hello world!");
    assert(gb.erase_range(0, 3));
    assert(gb.text() == "hello world!");
    assert(gb.erase_range(0, 100));
    assert(gb.text() == "" && gb.size() == 0);
    assert(!gb.erase_range(5, 1));
    gb.insert("abc");
    assert(gb.text() == "abc");
    GapBuffer empty("");
    assert(empty.text() == "" && empty.size() == 0);
    empty.insert_at(0, "xyz");
    assert(empty.text() == "xyz");
    auto win = empty.window();
    assert(win.start <= win.end && win.visible == 3);
    bool threw = false;
    try {
        empty.move_gap(99);
    } catch (const std::out_of_range&) {
        threw = true;
    }
    assert(threw);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
