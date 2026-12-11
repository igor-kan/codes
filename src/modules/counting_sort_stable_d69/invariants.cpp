#include "interface.hpp"

namespace codes_counting_sort_stable_d69 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_counting_sort_stable_d69
