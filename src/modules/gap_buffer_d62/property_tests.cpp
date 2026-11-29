#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gap_buffer_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    GapBuffer gb("seed");
    std::string model = "seed";
    std::uint64_t state = 2024;
    const char alphabet[] = "abcdef";
    for (int step = 0; step < 120; ++step) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t pos = static_cast<std::size_t>(state % (model.size() + 1));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int action = static_cast<int>(state % 3);
        if (action < 2) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::size_t len = static_cast<std::size_t>(state % 3) + 1;
            std::string chunk;
            for (std::size_t i = 0; i < len; ++i) {
                state = state * 6364136223846793005ULL + 1442695040888963407ULL;
                chunk.push_back(alphabet[state % 6]);
            }
            gb.insert_at(pos, chunk);
            model.insert(pos, chunk);
        } else {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::size_t len = static_cast<std::size_t>(state % 4);
            assert(gb.erase_range(pos, len));
            if (pos < model.size()) model.erase(pos, len);
        }
        assert(gb.text() == model);
        assert(gb.size() == model.size());
        auto win = gb.window();
        assert(win.start <= win.end && win.end <= gb.capacity());
        assert(win.visible == model.size());
    }
    std::vector<std::size_t> checkpoints = {0, 7, 31, 64, 99};
    for (std::size_t cp : checkpoints) {
        if (cp > model.size()) continue;
        GapBuffer local(model);
        local.move_gap(cp);
        assert(local.text() == model);
        local.move_gap(0);
        assert(local.text() == model);
        local.move_gap(model.size());
        assert(local.text() == model);
    }
    return 0;
}
