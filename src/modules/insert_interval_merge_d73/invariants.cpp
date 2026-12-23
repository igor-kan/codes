#include "interface.hpp"

namespace codes_insert_interval_merge_d73 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_insert_interval_merge_d73
