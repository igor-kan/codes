#include "interface.hpp"

namespace codes_majority_vote_boyer_moore_d67 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_majority_vote_boyer_moore_d67
