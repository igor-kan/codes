#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_piece_table_text_d65;
    validate_problem_size(1);
    PieceTable table = make_piece_table("hello");
piece_table_insert(table, 5, " world");
assert(piece_table_materialize(table) == "hello world");
piece_table_insert(table, 0, ">> ");
assert(piece_table_materialize(table) == ">> hello world");
piece_table_erase(table, 0, 3);
assert(piece_table_materialize(table) == "hello world");
piece_table_erase(table, 5, 1);
assert(piece_table_materialize(table) == "helloworld");
assert(piece_table_at(table, 0) == 'h');
assert(piece_table_at(table, 9) == 'd');
assert(piece_table_size(table) == 10);
piece_table_erase(table, 4, 100);
assert(piece_table_materialize(table) == "hell");
piece_table_insert(table, 4, "o");
assert(piece_table_materialize(table) == "hello");
PieceTable empty = make_piece_table("");
piece_table_insert(empty, 0, "abc");
assert(piece_table_materialize(empty) == "abc");
    verify_module_postcondition(true, "unit ok");
    return 0;
}
