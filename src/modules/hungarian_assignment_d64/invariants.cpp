#include "interface.hpp"

namespace codes_hungarian_assignment_d64 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_hungarian_assignment_d64
