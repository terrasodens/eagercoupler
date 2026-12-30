#include "verdant_orbit_ops.h"

namespace verdant_orbit {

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

void search_insert_position() {
    std::vector<int> nums = {1, 3, 5, 6};
    int targets[4] = {5, 2, 7, 0};
    std::vector<int> positions;
    for (int t : targets) {
        int lo = 0, hi = static_cast<int>(nums.size());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[static_cast<std::size_t>(mid)] < t) lo = mid + 1;
            else hi = mid;
        }
        positions.push_back(lo);
    }
    int pos_sum = 0;
    for (int p : positions) pos_sum += p;
    (void)pos_sum;
}

}
