#include "interface.hpp"

namespace codes_trapping_rain_water_d68 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_trapping_rain_water_d68
