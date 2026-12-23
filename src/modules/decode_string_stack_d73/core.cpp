#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_decode_string_stack_d73 {

DecodeReport decode_string(const std::string& encoded) {
    DecodeReport report{"", false, encoded.size()};
    std::vector<int> counts;
    std::vector<std::string> prefixes;
    std::string current;
    int pending = 0;
    bool has_pending = false;
    const std::size_t limit = 100000U;
    std::size_t i = 0U;
    while (i < encoded.size()) {
        const char ch = encoded[i];
        if (ch >= '0' && ch <= '9') {
            if (!has_pending) {
                has_pending = true;
                pending = 0;
            }
            pending = pending * 10 + (ch - '0');
            if (pending > static_cast<int>(limit)) return report;
            ++i;
        } else if (ch == '[') {
            if (!has_pending || pending <= 0) return report;
            counts.push_back(pending);
            prefixes.push_back(current);
            current.clear();
            pending = 0;
            has_pending = false;
            ++i;
        } else if (ch == ']') {
            if (has_pending || counts.empty()) return report;
            const int repeat = counts.back();
            counts.pop_back();
            const std::string base = prefixes.back();
            prefixes.pop_back();
            if (current.size() > limit / static_cast<std::size_t>(repeat)) return report;
            std::string expanded;
            expanded.reserve(base.size() + current.size() * static_cast<std::size_t>(repeat));
            expanded += base;
            for (int r = 0; r < repeat; ++r) {
                expanded += current;
                if (expanded.size() > limit) return report;
            }
            current = std::move(expanded);
            ++i;
        } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (has_pending) return report;
            current.push_back(ch);
            if (current.size() > limit) return report;
            ++i;
        } else {
            return report;
        }
    }
    if (has_pending || !counts.empty()) return report;
    report.decoded = current;
    report.ok = true;
    return report;
}

static bool decode_parse_recursive(const std::string& s,
                                   std::size_t& pos,
                                   bool in_bracket,
                                   std::string& out) {
    const std::size_t limit = 100000U;
    while (pos < s.size()) {
        const char ch = s[pos];
        if (ch == ']') {
            if (!in_bracket) return false;
            ++pos;
            return true;
        }
        if (ch >= '0' && ch <= '9') {
            long long count = 0LL;
            bool any = false;
            while (pos < s.size() && s[pos] >= '0' && s[pos] <= '9') {
                count = count * 10LL + static_cast<long long>(s[pos] - '0');
                any = true;
                if (count > static_cast<long long>(limit)) return false;
                ++pos;
            }
            if (!any || count <= 0LL) return false;
            if (pos >= s.size() || s[pos] != '[') return false;
            ++pos;
            std::string inner;
            if (!decode_parse_recursive(s, pos, true, inner)) return false;
            if (inner.size() > limit / static_cast<std::size_t>(count)) return false;
            std::string expanded;
            expanded.reserve(inner.size() * static_cast<std::size_t>(count));
            for (long long r = 0LL; r < count; ++r) {
                expanded += inner;
                if (expanded.size() > limit) return false;
            }
            if (out.size() + expanded.size() > limit) return false;
            out += expanded;
            continue;
        }
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (out.size() + 1U > limit) return false;
            out.push_back(ch);
            ++pos;
            continue;
        }
        return false;
    }
    return !in_bracket;
}

DecodeReport decode_string_recursive(const std::string& encoded) {
    DecodeReport report{"", false, encoded.size()};
    std::size_t pos = 0U;
    std::string out;
    if (!decode_parse_recursive(encoded, pos, false, out)) return report;
    if (pos != encoded.size()) return report;
    report.decoded = out;
    report.ok = true;
    return report;
}

} // namespace codes_decode_string_stack_d73
