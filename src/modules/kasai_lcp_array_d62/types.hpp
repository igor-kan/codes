#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kasai_lcp_array_d62 {
struct LcpReport {
    std::vector<int> suffixes;
    std::vector<int> ranks;
    std::vector<int> lcp;
    std::int64_t lcp_sum;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kasai_lcp_array_d62";
    int version = 1;
};
} // namespace codes_kasai_lcp_array_d62
