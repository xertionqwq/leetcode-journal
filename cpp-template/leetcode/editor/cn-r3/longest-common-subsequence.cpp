/*
 * @lc app=leetcode.cn id=1143 lang=cpp
 * @lcpr version=30404
 *
 * [1143] 最长公共子序列
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size(), m = text2.size();
        if (!n || !m)
            return 0;

        // 双串 dp
        // 定义 dp 为 1[0...n] 到 2[0...m] 的最长公共子序列长度
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (text1[i - 1] == text2[j - 1]) { // 匹配
                    dp[i][j] = dp[i - 1][j - 1] + 1; // 公共部分 + 1
                } else { // 不匹配, 取最大
                    dp[i][j] = max({
                        dp[i - 1][j], // 跳过 text1[i - 1]
                        dp[i][j - 1]  // 跳过 text2[j - 1]
                        // dp[i - 1][j - 1] // 该情况已被包含
                    });
                }
            }
        }

        return dp[n][m];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "abcde"\n"ace"\n
// @lcpr case=end

// @lcpr case=start
// "abc"\n"abc"\n
// @lcpr case=end

// @lcpr case=start
// "abc"\n"def"\n
// @lcpr case=end

 */

