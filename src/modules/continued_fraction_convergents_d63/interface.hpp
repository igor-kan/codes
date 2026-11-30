#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_continued_fraction_convergents_d63 {
std::vector<std::int64_t> continued_fraction_terms(std::int64_t numerator, std::int64_t denominator);
Convergent convergent_from_terms(const std::vector<std::int64_t>& terms, std::size_t index);
std::vector<Convergent> continued_fraction_convergents(std::int64_t numerator, std::int64_t denominator);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_continued_fraction_convergents_d63
