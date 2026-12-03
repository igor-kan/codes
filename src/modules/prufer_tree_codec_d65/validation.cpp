#include "interface.hpp"

namespace codes_prufer_tree_codec_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("prufer_tree_codec_d65: problem size must be positive");
    }
}

} // namespace codes_prufer_tree_codec_d65
