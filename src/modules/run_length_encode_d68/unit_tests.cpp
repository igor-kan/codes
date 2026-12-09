#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_run_length_encode_d68;
    validate_problem_size(1);
    std::string encoded = run_length_encode("aaabbbcccd");
assert(encoded == "3a3b3c1d");
assert(run_length_decode(encoded) == "aaabbbcccd");
RunLengthReport stats = run_length_stats("aaabbbcccd");
assert(stats.runs == 4 && stats.length == 10);
assert(run_length_encode("").empty());
assert(run_length_decode("").empty());
assert(run_length_encode("a") == "1a");
assert(run_length_decode("12a").size() == 12);
bool threw = false;
try {
    run_length_decode("12");
} catch (const std::invalid_argument&) {
    threw = true;
}
assert(threw);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
