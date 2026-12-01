#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_aho_corasick_multi_match_d64 {

AhoCorasick::AhoCorasick() : built_(false) {
    Node root;
    root.next.fill(-1);
    root.link = 0;
    root.out_pattern = -1;
    root.out_link = -1;
    nodes_.push_back(root);
}

void AhoCorasick::add_pattern(const std::string& pattern) {
    if (pattern.empty()) return;
    int current = 0;
    for (char ch : pattern) {
        const int letter = static_cast<int>(static_cast<unsigned char>(ch)) -
                           static_cast<int>('a');
        if (letter < 0 || letter >= 26) {
            throw std::invalid_argument("aho: patterns must use lowercase a-z");
        }
        int next = nodes_[static_cast<std::size_t>(current)]
                       .next[static_cast<std::size_t>(letter)];
        if (next < 0) {
            next = static_cast<int>(nodes_.size());
            nodes_[static_cast<std::size_t>(current)]
                .next[static_cast<std::size_t>(letter)] = next;
            Node fresh;
            fresh.next.fill(-1);
            fresh.link = 0;
            fresh.out_pattern = -1;
            fresh.out_link = -1;
            nodes_.push_back(fresh);
        }
        current = next;
    }
    nodes_[static_cast<std::size_t>(current)].out_pattern =
        static_cast<int>(pattern_lengths_.size());
    pattern_lengths_.push_back(static_cast<int>(pattern.size()));
}

void AhoCorasick::build() {
    std::queue<int> pending;
    for (int c = 0; c < 26; ++c) {
        const int child = nodes_[0].next[static_cast<std::size_t>(c)];
        if (child < 0) {
            nodes_[0].next[static_cast<std::size_t>(c)] = 0;
        } else {
            nodes_[static_cast<std::size_t>(child)].link = 0;
            pending.push(child);
        }
    }
    while (!pending.empty()) {
        const int v = pending.front();
        pending.pop();
        const int link = nodes_[static_cast<std::size_t>(v)].link;
        if (nodes_[static_cast<std::size_t>(link)].out_pattern >= 0) {
            nodes_[static_cast<std::size_t>(v)].out_link = link;
        } else {
            nodes_[static_cast<std::size_t>(v)].out_link =
                nodes_[static_cast<std::size_t>(link)].out_link;
        }
        for (int c = 0; c < 26; ++c) {
            const int child = nodes_[static_cast<std::size_t>(v)].next[static_cast<std::size_t>(c)];
            if (child < 0) {
                nodes_[static_cast<std::size_t>(v)].next[static_cast<std::size_t>(c)] =
                    nodes_[static_cast<std::size_t>(link)].next[static_cast<std::size_t>(c)];
            } else {
                nodes_[static_cast<std::size_t>(child)].link =
                    nodes_[static_cast<std::size_t>(link)].next[static_cast<std::size_t>(c)];
                pending.push(child);
            }
        }
    }
    built_ = true;
}

std::vector<AcMatch> AhoCorasick::search(const std::string& text) const {
    if (!built_) {
        throw std::logic_error("aho: build() must be called before search()");
    }
    std::vector<AcMatch> matches;
    int current = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        const int letter = static_cast<int>(static_cast<unsigned char>(text[i])) -
                           static_cast<int>('a');
        if (letter < 0 || letter >= 26) {
            current = 0;
            continue;
        }
        current = nodes_[static_cast<std::size_t>(current)].next[static_cast<std::size_t>(letter)];
        for (int node = current; node > 0;
             node = nodes_[static_cast<std::size_t>(node)].out_link) {
            if (nodes_[static_cast<std::size_t>(node)].out_pattern >= 0) {
                matches.push_back(AcMatch{
                    nodes_[static_cast<std::size_t>(node)].out_pattern,
                    static_cast<int>(i)});
            }
        }
    }
    return matches;
}

std::size_t AhoCorasick::pattern_count() const {
    return pattern_lengths_.size();
}

std::size_t AhoCorasick::node_count() const {
    return nodes_.size();
}

std::size_t ac_expected_matches(const std::vector<std::string>& patterns,
                                const std::string& text) {
    std::size_t total = 0;
    for (const std::string& pattern : patterns) {
        if (pattern.empty() || pattern.size() > text.size()) continue;
        for (std::size_t start = 0; start + pattern.size() <= text.size(); ++start) {
            bool same = true;
            for (std::size_t k = 0; k < pattern.size(); ++k) {
                if (text[start + k] != pattern[k]) {
                    same = false;
                    break;
                }
            }
            if (same) ++total;
        }
    }
    return total;
}

} // namespace codes_aho_corasick_multi_match_d64
