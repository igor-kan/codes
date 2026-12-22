#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stable_marriage_d72;
    validate_problem_size(1);
    std::vector<std::vector<int>> men = {{0, 1, 2}, {1, 0, 2}, {0, 1, 2}};
std::vector<std::vector<int>> women = {{1, 0, 2}, {0, 2, 1}, {1, 2, 0}};
StableMarriageReport report = stable_marriage(men, women);
assert(report.matched);
assert(stable_marriage_is_stable(report, men, women));
assert(report.man_partner.size() == 3U && report.woman_partner.size() == 3U);
for (std::size_t m = 0; m < report.man_partner.size(); ++m) {
    const int w = report.man_partner[m];
    assert(w >= 0 && w < 3);
    assert(report.woman_partner[static_cast<std::size_t>(w)] == static_cast<int>(m));
}
StableMarriageReport empty = stable_marriage({}, {});
assert(empty.matched && stable_marriage_is_stable(empty, {}, {}));
StableMarriageReport bad = stable_marriage({{0, 1}}, {{0, 0}});
assert(!bad.matched);
StableMarriageReport unstable{{1, 0}, {1, 0}, true};
assert(!stable_marriage_is_stable(unstable, {{0, 1}, {0, 1}}, {{0, 1}, {0, 1}}));
std::vector<std::vector<int>> men2 = {{0, 1}, {0, 1}};
std::vector<std::vector<int>> women2 = {{0, 1}, {0, 1}};
StableMarriageReport r2 = stable_marriage(men2, women2);
assert(r2.matched && stable_marriage_is_stable(r2, men2, women2));
assert(r2.man_partner[0] == 0 && r2.man_partner[1] == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
