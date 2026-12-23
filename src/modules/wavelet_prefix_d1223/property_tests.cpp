#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_wavelet_prefix_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<int> a = {9, 2, 5, 1, 8, 2, 7, 4, 3, 6};
    WaveletTree wt(a, 1, 9);
    for (int l = 0; l < 5; ++l) {
        std::vector<int> sub(a.begin() + l, a.begin() + l + 5);
        for (std::size_t i = 0; i < sub.size(); ++i)
            for (std::size_t j = i + 1; j < sub.size(); ++j)
                if (sub[j] < sub[i]) { int tmp = sub[i]; sub[i] = sub[j]; sub[j] = tmp; }
        for (int k = 1; k <= 5; ++k) assert(wt.kth(l, l + 4, k) == sub[k - 1]);
    }
    return 0;
}
