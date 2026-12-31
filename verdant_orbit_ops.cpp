#include "verdant_orbit_ops.h"

namespace verdant_orbit {

void count_ones_nibble_table() {
    const int table[16] = {0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4};
    unsigned int word = 0x1234ABCDu;
    int total = 0;
    for (int shift = 0; shift < 32; shift += 4) {
        total += table[(word >> shift) & 0xFu];
    }
    int result = total;
    (void)result;
}

void count_points_in_each_half_plane() {
    std::vector<int> xs = {1, 4, -2, 3, 0, 6};
    std::vector<int> ys = {5, 1, 2, -3, 0, 6};
    int above_diagonal = 0, below_diagonal = 0;
    for (std::size_t i = 0; i < xs.size(); ++i) {
        if (ys[i] > xs[i]) ++above_diagonal;
        else if (ys[i] < xs[i]) ++below_diagonal;
    }
    int on_diagonal = static_cast<int>(xs.size()) - above_diagonal - below_diagonal;
    int result = above_diagonal * 100 + below_diagonal * 10 + on_diagonal;
    (void)result;
}

void compute_stirling_second_kind() {
    const int n = 10, k = 4;
    long long s[n + 1][k + 1] = {};
    s[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= k && j <= i; ++j) {
            s[i][j] = j * s[i - 1][j] + s[i - 1][j - 1];
        }
    }
    (void)s[n][k];
}

}
