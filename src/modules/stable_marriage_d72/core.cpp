#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_stable_marriage_d72 {

namespace sm_detail {

bool build_rank_table(const std::vector<std::vector<int>>& prefs, std::vector<std::vector<int>>& rank, int n) {
    rank.assign(static_cast<std::size_t>(n), std::vector<int>(static_cast<std::size_t>(n), -1));
    for (int who = 0; who < n; ++who) {
        if (prefs[static_cast<std::size_t>(who)].size() != static_cast<std::size_t>(n)) return false;
        for (int pos = 0; pos < n; ++pos) {
            const int other = prefs[static_cast<std::size_t>(who)][static_cast<std::size_t>(pos)];
            if (other < 0 || other >= n) return false;
            if (rank[static_cast<std::size_t>(who)][static_cast<std::size_t>(other)] != -1) return false;
            rank[static_cast<std::size_t>(who)][static_cast<std::size_t>(other)] = pos;
        }
    }
    return true;
}

} // namespace sm_detail

StableMarriageReport stable_marriage(const std::vector<std::vector<int>>& men_pref, const std::vector<std::vector<int>>& women_pref) {
    StableMarriageReport report{{}, {}, false};
    const int n = static_cast<int>(men_pref.size());
    if (women_pref.size() != static_cast<std::size_t>(n)) return report;
    if (n == 0) {
        report.matched = true;
        return report;
    }
    std::vector<std::vector<int>> women_rank;
    if (!sm_detail::build_rank_table(women_pref, women_rank, n)) return report;
    std::vector<std::vector<int>> men_rank;
    if (!sm_detail::build_rank_table(men_pref, men_rank, n)) return report;
    report.man_partner.assign(static_cast<std::size_t>(n), -1);
    report.woman_partner.assign(static_cast<std::size_t>(n), -1);
    std::vector<int> next_choice(static_cast<std::size_t>(n), 0);
    std::vector<int> free_men;
    free_men.reserve(static_cast<std::size_t>(n));
    for (int m = n - 1; m >= 0; --m) free_men.push_back(m);
    while (!free_men.empty()) {
        const int man = free_men.back();
        free_men.pop_back();
        if (next_choice[static_cast<std::size_t>(man)] >= n) continue;
        const int woman = men_pref[static_cast<std::size_t>(man)][static_cast<std::size_t>(next_choice[static_cast<std::size_t>(man)])];
        next_choice[static_cast<std::size_t>(man)] += 1;
        const int incumbent = report.woman_partner[static_cast<std::size_t>(woman)];
        if (incumbent == -1) {
            report.woman_partner[static_cast<std::size_t>(woman)] = man;
            report.man_partner[static_cast<std::size_t>(man)] = woman;
        } else if (women_rank[static_cast<std::size_t>(woman)][static_cast<std::size_t>(man)] <
                   women_rank[static_cast<std::size_t>(woman)][static_cast<std::size_t>(incumbent)]) {
            report.man_partner[static_cast<std::size_t>(incumbent)] = -1;
            free_men.push_back(incumbent);
            report.woman_partner[static_cast<std::size_t>(woman)] = man;
            report.man_partner[static_cast<std::size_t>(man)] = woman;
        } else {
            free_men.push_back(man);
        }
    }
    for (int m = 0; m < n; ++m) {
        if (report.man_partner[static_cast<std::size_t>(m)] == -1) return report;
    }
    report.matched = true;
    return report;
}

bool stable_marriage_is_stable(const StableMarriageReport& report, const std::vector<std::vector<int>>& men_pref, const std::vector<std::vector<int>>& women_pref) {
    if (!report.matched) return false;
    const int n = static_cast<int>(men_pref.size());
    if (women_pref.size() != static_cast<std::size_t>(n)) return false;
    if (report.man_partner.size() != static_cast<std::size_t>(n) || report.woman_partner.size() != static_cast<std::size_t>(n)) return false;
    if (n == 0) return true;
    std::vector<std::vector<int>> men_rank;
    std::vector<std::vector<int>> women_rank;
    if (!sm_detail::build_rank_table(men_pref, men_rank, n)) return false;
    if (!sm_detail::build_rank_table(women_pref, women_rank, n)) return false;
    for (int m = 0; m < n; ++m) {
        const int w = report.man_partner[static_cast<std::size_t>(m)];
        if (w < 0 || w >= n) return false;
        if (report.woman_partner[static_cast<std::size_t>(w)] != m) return false;
    }
    for (int w = 0; w < n; ++w) {
        const int m = report.woman_partner[static_cast<std::size_t>(w)];
        if (m < 0 || m >= n) return false;
        if (report.man_partner[static_cast<std::size_t>(m)] != w) return false;
    }
    for (int m = 0; m < n; ++m) {
        const int current_w = report.man_partner[static_cast<std::size_t>(m)];
        for (int w = 0; w < n; ++w) {
            if (w == current_w) continue;
            const int current_m = report.woman_partner[static_cast<std::size_t>(w)];
            const bool man_prefers = men_rank[static_cast<std::size_t>(m)][static_cast<std::size_t>(w)] <
                                     men_rank[static_cast<std::size_t>(m)][static_cast<std::size_t>(current_w)];
            const bool woman_prefers = women_rank[static_cast<std::size_t>(w)][static_cast<std::size_t>(m)] <
                                       women_rank[static_cast<std::size_t>(w)][static_cast<std::size_t>(current_m)];
            if (man_prefers && woman_prefers) return false;
        }
    }
    return true;
}

} // namespace codes_stable_marriage_d72
