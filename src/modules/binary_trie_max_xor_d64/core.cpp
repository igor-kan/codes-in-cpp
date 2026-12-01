#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_binary_trie_max_xor_d64 {

BinaryTrie::BinaryTrie() : nodes_(), count_(0) {
    Node root;
    root.child[0] = -1;
    root.child[1] = -1;
    nodes_.push_back(root);
}

void BinaryTrie::insert(std::uint64_t value) {
    int current = 0;
    for (int bit = 63; bit >= 0; --bit) {
        const int branch = static_cast<int>((value >> bit) & 1ULL);
        int next = nodes_[static_cast<std::size_t>(current)]
                       .child[static_cast<std::size_t>(branch)];
        if (next < 0) {
            next = static_cast<int>(nodes_.size());
            nodes_[static_cast<std::size_t>(current)]
                .child[static_cast<std::size_t>(branch)] = next;
            Node fresh;
            fresh.child[0] = -1;
            fresh.child[1] = -1;
            nodes_.push_back(fresh);
        }
        current = next;
    }
    ++count_;
}

std::uint64_t BinaryTrie::max_xor(std::uint64_t value) const {
    if (count_ == 0) {
        throw std::logic_error("binary_trie: max_xor on empty trie");
    }
    int current = 0;
    std::uint64_t result = 0;
    for (int bit = 63; bit >= 0; --bit) {
        const int branch = static_cast<int>((value >> bit) & 1ULL);
        const int opposite = branch ^ 1;
        if (nodes_[static_cast<std::size_t>(current)]
                .child[static_cast<std::size_t>(opposite)] >= 0) {
            result |= (1ULL << bit);
            current = nodes_[static_cast<std::size_t>(current)]
                          .child[static_cast<std::size_t>(opposite)];
        } else {
            current = nodes_[static_cast<std::size_t>(current)]
                          .child[static_cast<std::size_t>(branch)];
        }
    }
    return result;
}

std::size_t BinaryTrie::size() const {
    return count_;
}

std::uint64_t binary_trie_brute_max(const std::vector<std::uint64_t>& values,
                                    std::uint64_t query) {
    std::uint64_t best = 0;
    for (std::uint64_t value : values) {
        const std::uint64_t candidate = value ^ query;
        if (candidate > best) best = candidate;
    }
    return best;
}

} // namespace codes_binary_trie_max_xor_d64
