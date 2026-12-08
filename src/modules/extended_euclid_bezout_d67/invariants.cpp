#include "interface.hpp"

namespace codes_extended_euclid_bezout_d67 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_extended_euclid_bezout_d67
