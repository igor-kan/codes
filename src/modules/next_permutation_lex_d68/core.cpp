#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_next_permutation_lex_d68 {

PermutationStep next_permutation_lex(std::vector<int>& seq) {
    PermutationStep step{false, seq.size()};
    if (seq.size() < 2U) return step;
    std::ptrdiff_t pivot = static_cast<std::ptrdiff_t>(seq.size()) - 2;
    while (pivot >= 0 &&
           seq[static_cast<std::size_t>(pivot)] >=
               seq[static_cast<std::size_t>(pivot) + 1]) {
        --pivot;
    }
    if (pivot < 0) {
        std::reverse(seq.begin(), seq.end());
        return step;
    }
    std::ptrdiff_t successor = static_cast<std::ptrdiff_t>(seq.size()) - 1;
    while (seq[static_cast<std::size_t>(successor)] <=
           seq[static_cast<std::size_t>(pivot)]) {
        --successor;
    }
    std::swap(seq[static_cast<std::size_t>(pivot)],
              seq[static_cast<std::size_t>(successor)]);
    std::reverse(seq.begin() + pivot + 1, seq.end());
    step.advanced = true;
    step.pivot = static_cast<std::size_t>(pivot);
    return step;
}

bool next_permutation_reference(std::vector<int>& seq) {
    return std::next_permutation(seq.begin(), seq.end());
}

} // namespace codes_next_permutation_lex_d68
