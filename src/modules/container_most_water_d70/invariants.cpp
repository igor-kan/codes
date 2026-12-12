#include "interface.hpp"

namespace codes_container_most_water_d70 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_container_most_water_d70
