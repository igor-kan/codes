#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_crt_general_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto bad = crt_combine({1, 2}, {4, 6});
    assert(!bad.exists);
    auto good = crt_combine({1, 1, 3}, {4, 6, 7});
    assert(good.exists && good.residue == 73 && good.modulus == 84);
    for (std::int64_t x = good.residue; x < good.residue + good.modulus * 3; x += good.modulus) {
        assert(x % 4 == 1 && x % 6 == 1 && x % 7 == 3);
    }
    return 0;
}
