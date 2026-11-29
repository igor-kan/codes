#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dancing_links_exact_cover_d62 {

void dlx_init(DlxState& st, int primary, int secondary) {
    const int total = primary + secondary;
    st.nodes.clear();
    st.col_count.assign(static_cast<std::size_t>(total + 1), 0);
    st.chosen.clear();
    st.solutions.clear();
    st.nodes.push_back(DlxNode{0, 0, 0, 0, -1, -1});
    for (int c = 1; c <= total; ++c) {
        if (c <= primary) {
            const int right = (c == primary) ? 0 : (c + 1);
            st.nodes.push_back(DlxNode{c - 1, right, c, c, c, -1});
        } else {
            st.nodes.push_back(DlxNode{c, c, c, c, c, -1});
        }
    }
    st.nodes[0].left = primary;
    st.nodes[0].right = (primary == 0) ? 0 : 1;
    if (primary > 0) st.nodes[1].left = 0;
}
void dlx_add_row(DlxState& st, int total_columns, int row_id, const std::vector<int>& cols) {
    int first = -1;
    int prev = -1;
    for (int c : cols) {
        if (c < 0 || c >= total_columns) continue;
        const int header = c + 1;
        const int id = static_cast<int>(st.nodes.size());
        st.nodes.push_back(DlxNode{id, id, st.nodes[header].up, header, header, row_id});
        const int top = st.nodes[header].up;
        st.nodes[top].down = id;
        st.nodes[header].up = id;
        st.nodes[id].down = header;
        st.col_count[header] += 1;
        if (first < 0) {
            first = id;
        } else {
            st.nodes[id].left = prev;
            st.nodes[prev].right = id;
        }
        prev = id;
    }
    if (first >= 0) {
        st.nodes[first].left = prev;
        st.nodes[prev].right = first;
    }
}
void dlx_cover(DlxState& st, int c) {
    const int l = st.nodes[c].left;
    const int r = st.nodes[c].right;
    st.nodes[l].right = r;
    st.nodes[r].left = l;
    for (int i = st.nodes[c].down; i != c; i = st.nodes[i].down) {
        for (int j = st.nodes[i].right; j != i; j = st.nodes[j].right) {
            const int up = st.nodes[j].up;
            const int dn = st.nodes[j].down;
            st.nodes[up].down = dn;
            st.nodes[dn].up = up;
            st.col_count[st.nodes[j].col] -= 1;
        }
    }
}
void dlx_uncover(DlxState& st, int c) {
    for (int i = st.nodes[c].up; i != c; i = st.nodes[i].up) {
        for (int j = st.nodes[i].left; j != i; j = st.nodes[j].left) {
            const int up = st.nodes[j].up;
            const int dn = st.nodes[j].down;
            st.nodes[up].down = j;
            st.nodes[dn].up = j;
            st.col_count[st.nodes[j].col] += 1;
        }
    }
    const int l = st.nodes[c].left;
    const int r = st.nodes[c].right;
    st.nodes[l].right = c;
    st.nodes[r].left = c;
}
void dlx_search(DlxState& st) {
    if (st.nodes[0].right == 0) {
        st.solutions.push_back(st.chosen);
        return;
    }
    int best = st.nodes[0].right;
    for (int j = st.nodes[0].right; j != 0; j = st.nodes[j].right) {
        if (st.col_count[j] < st.col_count[best]) best = j;
    }
    dlx_cover(st, best);
    for (int r = st.nodes[best].down; r != best; r = st.nodes[r].down) {
        st.chosen.push_back(st.nodes[r].row);
        for (int j = st.nodes[r].right; j != r; j = st.nodes[j].right) {
            dlx_cover(st, st.nodes[j].col);
        }
        dlx_search(st);
        for (int j = st.nodes[r].left; j != r; j = st.nodes[j].left) {
            dlx_uncover(st, st.nodes[j].col);
        }
        st.chosen.pop_back();
        if (st.limit > 0 && static_cast<int>(st.solutions.size()) >= st.limit) break;
    }
    dlx_uncover(st, best);
}
std::vector<std::vector<int>> exact_cover_solutions(
    int primary_columns, int secondary_columns, const std::vector<std::vector<int>>& rows, int limit) {
    if (primary_columns < 0 || secondary_columns < 0 || limit < 0) return std::vector<std::vector<int>>();
    DlxState st;
    dlx_init(st, primary_columns, secondary_columns);
    st.limit = limit;
    const int total = primary_columns + secondary_columns;
    for (std::size_t r = 0; r < rows.size(); ++r) {
        dlx_add_row(st, total, static_cast<int>(r), rows[r]);
    }
    dlx_search(st);
    return st.solutions;
}
int exact_cover_count(int primary_columns, int secondary_columns, const std::vector<std::vector<int>>& rows) {
    return static_cast<int>(exact_cover_solutions(primary_columns, secondary_columns, rows, 0).size());
}

} // namespace codes_dancing_links_exact_cover_d62
