#include "interface.hpp"

namespace codes_stock_best_trade_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("stock_best_trade_d68: problem size must be positive");
    }
}

} // namespace codes_stock_best_trade_d68
