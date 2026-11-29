#include "interface.hpp"

namespace codes_myers_diff_d62 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_myers_diff_d62
