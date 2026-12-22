#include "interface.hpp"

namespace codes_boruvka_mst_d72 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_boruvka_mst_d72
