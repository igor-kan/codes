#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_continued_fraction_convergents_d63;
    validate_problem_size(1);
    std::vector<std::int64_t> terms = continued_fraction_terms(415, 93);
    assert(terms == std::vector<std::int64_t>({4, 2, 6, 7}));
    auto conv = continued_fraction_convergents(415, 93);
    assert(conv.size() == 4);
    assert(conv[0].numerator == 4 && conv[0].denominator == 1);
    assert(conv[1].numerator == 9 && conv[1].denominator == 2);
    assert(conv[2].numerator == 58 && conv[2].denominator == 13);
    assert(conv[3].numerator == 415 && conv[3].denominator == 93);
    assert(convergent_from_terms(terms, 2).numerator == 58);
    assert(convergent_from_terms(terms, 2).denominator == 13);
    auto zero = continued_fraction_convergents(0, 7);
    assert(zero.size() == 1);
    assert(zero[0].numerator == 0 && zero[0].denominator == 1);
    auto reduced = continued_fraction_convergents(6, 8);
    assert(reduced.back().numerator == 3 && reduced.back().denominator == 4);
    auto third = continued_fraction_convergents(1, 3);
    assert(third.size() == 2);
    assert(third[0].numerator == 0 && third[0].denominator == 1);
    assert(third[1].numerator == 1 && third[1].denominator == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
