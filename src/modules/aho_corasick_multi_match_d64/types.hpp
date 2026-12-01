#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_aho_corasick_multi_match_d64 {
struct AcMatch {
    int pattern;
    int end_position;
};

class AhoCorasick {
public:
    AhoCorasick();
    void add_pattern(const std::string& pattern);
    void build();
    std::vector<AcMatch> search(const std::string& text) const;
    std::size_t pattern_count() const;
    std::size_t node_count() const;
private:
    struct Node {
        std::array<int, 26> next;
        int link;
        int out_pattern;
        int out_link;
    };
    std::vector<Node> nodes_;
    std::vector<int> pattern_lengths_;
    bool built_;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "aho_corasick_multi_match_d64";
    int version = 1;
};
} // namespace codes_aho_corasick_multi_match_d64
