/*
 * @lc app=leetcode.cn id=438 lang=cpp
 * @lcpr version=30404
 *
 * [438] 找到字符串中所有字母异位词
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<char, int> window, need;
        for (char c : p)
            need[c]++;

        // 滑动窗口
        int l = 0, r = 0;
        int cnt = 0; // 合法个数
        vector<int> res;

        while (r < (int)s.size()) {
            char rc = s[r++]; // 扩
            if (need.count(rc)) {
                window[rc]++;
                if (window[rc] == need[rc])
                    cnt++;
            }
            while (r - l >= (int)p.size()) {
                // 记录结果
                if (cnt == (int)need.size()) {
                    res.push_back(l);
                }
                char lc = s[l++]; // 缩
                if (need.count(lc)) {
                    if (window[lc] == need[lc])
                        cnt--;
                    window[lc]--;
                }
            }
        }

        return res;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "cbaebabacd"\n"abc"\n
// @lcpr case=end

// @lcpr case=start
// "abab"\n"ab"\n
// @lcpr case=end

 */

