#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_aho_corasick_multi_match_d64;
    validate_problem_size(1);
    AhoCorasick automaton;
automaton.add_pattern("he");
automaton.add_pattern("she");
automaton.add_pattern("his");
automaton.add_pattern("hers");
assert(automaton.pattern_count() == 4);
automaton.build();
assert(automaton.node_count() == 10);
std::vector<AcMatch> found = automaton.search("ushers");
assert(found.size() == 3);
const std::vector<std::string> pats = {"he", "she", "his", "hers"};
assert(ac_expected_matches(pats, "ushers") == found.size());
bool saw_she = false;
bool saw_he = false;
bool saw_hers = false;
for (const AcMatch& m : found) {
    assert(m.end_position >= 0 && m.end_position < 6);
    if (m.pattern == 1 && m.end_position == 3) saw_she = true;
    if (m.pattern == 0 && m.end_position == 3) saw_he = true;
    if (m.pattern == 3 && m.end_position == 5) saw_hers = true;
}
assert(saw_she && saw_he && saw_hers);
assert(automaton.search("zzz").empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
