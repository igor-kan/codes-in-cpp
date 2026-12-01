#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_binary_trie_max_xor_d64 {
class BinaryTrie {
public:
    BinaryTrie();
    void insert(std::uint64_t value);
    std::uint64_t max_xor(std::uint64_t value) const;
    std::size_t size() const;
private:
    struct Node {
        std::array<int, 2> child;
    };
    std::vector<Node> nodes_;
    std::size_t count_;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "binary_trie_max_xor_d64";
    int version = 1;
};
} // namespace codes_binary_trie_max_xor_d64
