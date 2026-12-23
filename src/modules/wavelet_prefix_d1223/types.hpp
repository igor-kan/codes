#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_wavelet_prefix_d1223 {
struct WavNode {
    int lo;
    int hi;
    int left;
    int right;
    std::vector<int> pref;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "wavelet_prefix_d1223";
    int version = 1;
};
} // namespace codes_wavelet_prefix_d1223
