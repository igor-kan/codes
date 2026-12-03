#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_piece_table_text_d65 {
struct PieceTable {
    struct Piece {
        bool from_add;
        std::size_t start;
        std::size_t length;
    };
    std::string original;
    std::string added;
    std::vector<Piece> pieces;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "piece_table_text_d65";
    int version = 1;
};
} // namespace codes_piece_table_text_d65
