/*
 * @lc app=leetcode.cn id=3 lang=cpp
 * @lcpr version=30404
 *
 * [3] 无重复字符的最长子串
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty())
            return 0;

        int l = 0, r = 0;
        int res = 0;
        vector<char> window(256, 0);

        while (r  < (int)s.size()) {
            char rc = s[r];
            r++; // 扩
            window[rc]++;

            while (window[rc] > 1) {
                char lc = s[l];
                l++; // 缩
                window[lc]--;
            }
            // 最后更新结果
            res = max(res, r - l);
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
// "abcabcbb"\n
// @lcpr case=end

// @lcpr case=start
// "bbbbb"\n
// @lcpr case=end

// @lcpr case=start
// "pwwkew"\n
// @lcpr case=end

 */

