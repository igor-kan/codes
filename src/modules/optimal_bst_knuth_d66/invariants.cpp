#include "interface.hpp"

namespace codes_optimal_bst_knuth_d66 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_optimal_bst_knuth_d66
