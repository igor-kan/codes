#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_extended_euclid_bezout_d67 {

BezoutIdentity extended_euclid(long long a, long long b) {
    BezoutIdentity result{0, 0, 0};
    long long old_r = a;
    long long r = b;
    long long old_s = 1;
    long long s = 0;
    long long old_t = 0;
    long long t = 1;
    while (r != 0) {
        const long long quotient = old_r / r;
        const long long next_r = old_r - quotient * r;
        old_r = r;
        r = next_r;
        const long long next_s = old_s - quotient * s;
        old_s = s;
        s = next_s;
        const long long next_t = old_t - quotient * t;
        old_t = t;
        t = next_t;
    }
    if (old_r < 0) {
        old_r = -old_r;
        old_s = -old_s;
        old_t = -old_t;
    }
    result.gcd = old_r;
    result.coefficient_a = old_s;
    result.coefficient_b = old_t;
    return result;
}

long long euclid_gcd(long long a, long long b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        const long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

} // namespace codes_extended_euclid_bezout_d67
