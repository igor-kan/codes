#include "interface.hpp"

namespace codes_lis_reconstruct_d1224 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_lis_reconstruct_d1224
