#include "interface.hpp"

namespace codes_hirschberg_lcs_d66 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_hirschberg_lcs_d66
