/*
 * @lc app=leetcode.cn id=5 lang=cpp
 * @lcpr version=30404
 *
 * [5] 最长回文子串
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        // 记录最长回文子串
        int start = 0, len = 1;
        // 定义 dp 为区间 i,j 部分是否为子串
        vector<vector<char>> dp(n, vector<char>(n, 0));
        // base case
        for (int i = 0; i < n; i++)
            dp[i][i] = 1;
        
        // 以长度为单位
        for (int L = 2; L <= n; L++) {
            for (int i = 0; i + L - 1 < n; i++) { // 起点
                int j = i + L - 1;
                if (s[i] == s[j]) { // 两端相同
                    // 状态转移, 由于 L 递增, 后面的边界合法
                    dp[i][j] = L == 2 ? 1 : dp[i + 1][j - 1];
                }
                if (dp[i][j]) { // 由于 L 递增, 直接更新全局最大结果即可
                    start = i;
                    len = L;
                }
            }
        }

        return s.substr(start, len);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "babad"\n
// @lcpr case=end

// @lcpr case=start
// "cbbd"\n
// @lcpr case=end

 */

