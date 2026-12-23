#include "interface.hpp"

namespace codes_max_points_on_line_d73 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_max_points_on_line_d73
