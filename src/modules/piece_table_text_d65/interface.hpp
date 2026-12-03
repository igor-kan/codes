#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_piece_table_text_d65 {
PieceTable make_piece_table(const std::string& text);
std::size_t piece_table_size(const PieceTable& table);
void piece_table_insert(PieceTable& table, std::size_t pos, const std::string& text);
void piece_table_erase(PieceTable& table, std::size_t pos, std::size_t count);
char piece_table_at(const PieceTable& table, std::size_t pos);
std::string piece_table_materialize(const PieceTable& table);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_piece_table_text_d65
