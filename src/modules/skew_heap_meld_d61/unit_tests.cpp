#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_skew_heap_meld_d61;
    validate_problem_size(1);
    SkewHeap h;
    int r = h.push(5);
    r = h.meld(r, h.push(3));
    r = h.meld(r, h.push(8));
    int r2 = h.meld(r, h.push(1));
    assert(h.peek_min(r2) == 1);
    r2 = h.pop_min(r2);
    assert(h.peek_min(r2) == 3);
    assert(h.total_sum(r2) == 16);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
