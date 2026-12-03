#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_piece_table_text_d65 {

std::pair<std::size_t, std::size_t> piece_table_locate(const PieceTable& table,
                                                       std::size_t pos) {
    std::size_t consumed = 0;
    for (std::size_t i = 0; i < table.pieces.size(); ++i) {
        const PieceTable::Piece& piece = table.pieces[i];
        if (pos < consumed + piece.length) {
            return {i, pos - consumed};
        }
        consumed += piece.length;
    }
    return {table.pieces.size(), 0};
}

PieceTable make_piece_table(const std::string& text) {
    PieceTable table;
    table.original = text;
    if (!text.empty()) {
        table.pieces.push_back(PieceTable::Piece{false, 0, text.size()});
    }
    return table;
}

std::size_t piece_table_size(const PieceTable& table) {
    std::size_t total = 0;
    for (const PieceTable::Piece& piece : table.pieces) {
        total += piece.length;
    }
    return total;
}

void piece_table_insert(PieceTable& table, std::size_t pos, const std::string& text) {
    if (pos > piece_table_size(table)) {
        throw std::out_of_range("piece_table: insert position outside document");
    }
    if (text.empty()) return;
    const std::size_t add_start = table.added.size();
    table.added.append(text);
    const std::pair<std::size_t, std::size_t> where = piece_table_locate(table, pos);
    const std::size_t index = where.first;
    const std::size_t offset = where.second;
    if (index == table.pieces.size()) {
        table.pieces.push_back(PieceTable::Piece{true, add_start, text.size()});
        return;
    }
    PieceTable::Piece& piece = table.pieces[index];
    if (offset == 0) {
        table.pieces.insert(table.pieces.begin() + static_cast<std::ptrdiff_t>(index),
                            PieceTable::Piece{true, add_start, text.size()});
    } else if (offset < piece.length) {
        const PieceTable::Piece right{piece.from_add, piece.start + offset,
                                      piece.length - offset};
        piece.length = offset;
        table.pieces.insert(table.pieces.begin() + static_cast<std::ptrdiff_t>(index + 1),
                            PieceTable::Piece{true, add_start, text.size()});
        table.pieces.insert(table.pieces.begin() + static_cast<std::ptrdiff_t>(index + 2),
                            right);
    } else {
        table.pieces.insert(table.pieces.begin() + static_cast<std::ptrdiff_t>(index + 1),
                            PieceTable::Piece{true, add_start, text.size()});
    }
}

void piece_table_erase(PieceTable& table, std::size_t pos, std::size_t count) {
    const std::size_t total = piece_table_size(table);
    if (pos > total) {
        throw std::out_of_range("piece_table: erase position outside document");
    }
    if (count == 0 || pos == total) return;
    if (count > total - pos) count = total - pos;
    const std::size_t end = pos + count;
    std::vector<PieceTable::Piece> kept;
    std::size_t consumed = 0;
    for (const PieceTable::Piece& piece : table.pieces) {
        const std::size_t piece_start = consumed;
        const std::size_t piece_end = consumed + piece.length;
        consumed = piece_end;
        if (piece_end <= pos || piece_start >= end) {
            kept.push_back(piece);
            continue;
        }
        if (piece_start < pos) {
            kept.push_back(PieceTable::Piece{piece.from_add, piece.start, pos - piece_start});
        }
        if (piece_end > end) {
            const std::size_t right_offset = end - piece_start;
            kept.push_back(PieceTable::Piece{piece.from_add, piece.start + right_offset,
                                             piece_end - end});
        }
    }
    table.pieces = kept;
}

char piece_table_at(const PieceTable& table, std::size_t pos) {
    if (pos >= piece_table_size(table)) {
        throw std::out_of_range("piece_table: character position outside document");
    }
    const std::pair<std::size_t, std::size_t> where = piece_table_locate(table, pos);
    const PieceTable::Piece& piece = table.pieces[where.first];
    const std::string& buffer = piece.from_add ? table.added : table.original;
    return buffer[piece.start + where.second];
}

std::string piece_table_materialize(const PieceTable& table) {
    std::string out;
    out.reserve(piece_table_size(table));
    for (const PieceTable::Piece& piece : table.pieces) {
        const std::string& buffer = piece.from_add ? table.added : table.original;
        out.append(buffer, piece.start, piece.length);
    }
    return out;
}

} // namespace codes_piece_table_text_d65
