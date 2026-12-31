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

void reverse_vowels_in_string() {
    std::string s = "leetcode algorithm";
    const std::string vowels = "aeiouAEIOU";
    std::vector<std::size_t> positions;
    for (std::size_t i = 0; i < s.size(); ++i)
        if (vowels.find(s[i]) != std::string::npos) positions.push_back(i);
    for (std::size_t a = 0, b = positions.size(); a < b; ++a) {
        --b;
        if (a < b) std::swap(s[positions[a]], s[positions[b]]);
    }
    (void)s;
}

void score_nested_brackets() {
    std::string brackets = "(()(()))()";
    std::vector<int> stack;
    stack.push_back(0);
    for (char ch : brackets) {
        if (ch == '(') {
            stack.push_back(0);
        } else if (stack.size() > 1) {
            int inner = stack.back();
            stack.pop_back();
            int gain = inner == 0 ? 1 : 2 * inner;
            stack.back() += gain;
        }
    }
    int result = stack[0];
    (void)result;
}

}
