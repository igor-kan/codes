#include "interface.hpp"

namespace codes_dancing_links_exact_cover_d62 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_dancing_links_exact_cover_d62
