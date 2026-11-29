#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_myers_diff_d62;
    validate_problem_size(1);
    std::string a = "ABCABBA";
    std::string b = "CBABAC";
    auto ops = myers_diff(a, b);
    assert(apply_diff(a, ops) == b);
    auto st = diff_stats(ops);
    assert(st.distance == 5 && st.edits == 5);
    assert(indel_distance_dp(a, b) == 5);
    auto same = myers_diff("abc", "abc");
    assert(diff_stats(same).edits == 0);
    assert(apply_diff("abc", same) == "abc");
    auto ins = myers_diff("", "xyz");
    assert(diff_stats(ins).edits == 3);
    assert(apply_diff("", ins) == "xyz");
    auto del = myers_diff("xyz", "");
    assert(diff_stats(del).edits == 3);
    assert(apply_diff("xyz", del) == "");
    verify_module_postcondition(true, "unit ok");
    return 0;
}
