#include "interface.hpp"

namespace codes_aho_corasick_multi_match_d64 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_aho_corasick_multi_match_d64
