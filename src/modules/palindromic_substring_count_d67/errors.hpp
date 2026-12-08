#pragma once
#include <stdexcept>
#include <string>

namespace codes_palindromic_substring_count_d67 {
enum class Status {
    Ok = 0,
    NullOrEmpty,
    OutOfBounds,
    InvalidInput,
    NumericError,
    InvariantViolation
};

inline std::string status_message(Status s) {
    switch (s) {
        case Status::Ok: return "ok";
        case Status::NullOrEmpty: return "empty input";
        case Status::OutOfBounds: return "index or size out of bounds";
        case Status::InvalidInput: return "domain precondition failed";
        case Status::NumericError: return "numeric overflow or non-finite value";
        case Status::InvariantViolation: return "postcondition invariant violated";
    }
    return "unknown";
}

} // namespace codes_palindromic_substring_count_d67
