#include "interface.hpp"

namespace codes_min_scalar_product_d73 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_min_scalar_product_d73
