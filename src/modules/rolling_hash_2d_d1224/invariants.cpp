#include "interface.hpp"

namespace codes_rolling_hash_2d_d1224 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_rolling_hash_2d_d1224
