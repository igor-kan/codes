#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kasai_lcp_array_d62;
    validate_problem_size(1);
    std::string s = "banana";
    std::vector<int> expect_sa = {5, 3, 1, 0, 4, 2};
    std::vector<int> expect_lcp = {1, 3, 0, 0, 2};
    auto rep = analyze_suffixes(s);
    assert(rep.suffixes == expect_sa);
    assert(rep.lcp == expect_lcp);
    assert(rep.lcp_sum == 6);
    const std::int64_t n = static_cast<std::int64_t>(s.size());
    assert(n * (n + 1) / 2 - rep.lcp_sum == 15);
    auto empty_rep = analyze_suffixes("");
    assert(empty_rep.suffixes.empty() && empty_rep.lcp.empty());
    auto single = analyze_suffixes("z");
    assert(single.suffixes.size() == 1 && single.lcp.empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
