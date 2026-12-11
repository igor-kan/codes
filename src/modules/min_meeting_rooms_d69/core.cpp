#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_min_meeting_rooms_d69 {

MeetingLoad min_meeting_rooms(const std::vector<int>& starts, const std::vector<int>& ends) {
    MeetingLoad load{0, 0};
    if (starts.size() != ends.size() || starts.empty()) return load;
    std::vector<int> s = starts;
    std::vector<int> e = ends;
    std::sort(s.begin(), s.end());
    std::sort(e.begin(), e.end());
    std::size_t i = 0;
    std::size_t j = 0;
    int active = 0;
    int best = 0;
    int when = 0;
    while (i < s.size()) {
        if (s[i] < e[j]) {
            ++active;
            if (active > best) {
                best = active;
                when = s[i];
            }
            ++i;
        } else {
            --active;
            ++j;
        }
    }
    load.rooms = best;
    load.peak_time = when;
    return load;
}

int min_meeting_rooms_bruteforce(const std::vector<int>& starts, const std::vector<int>& ends) {
    if (starts.size() != ends.size()) return 0;
    int best = 0;
    for (std::size_t i = 0; i < starts.size(); ++i) {
        int count = 0;
        for (std::size_t k = 0; k < starts.size(); ++k) {
            if (starts[k] <= starts[i] && starts[i] < ends[k]) ++count;
        }
        if (count > best) best = count;
    }
    return best;
}

} // namespace codes_min_meeting_rooms_d69
