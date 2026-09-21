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
        int m = text1.size(), n = text2.size();
        // 备忘录
        vector<vector<int>> memo(m, vector<int>(n, -1));
        function<int(int, int)> dp; 
        // text1[i..end]和text2[j..end]的最长公共子序列
        dp = [&](int i, int j) -> int {
            // base case
            if (i == -1 || j == -1)
                return 0;
            // 查备忘录
            if (memo[i][j] != -1)
                return memo[i][j];

            if (text1[i] == text2[j]) { // 相同
                // 由于倒着遍历, 该区间合法
                memo[i][j] = dp(i - 1, j - 1) + 1; // 纳入结果
            } else { // 不同
                memo[i][j] = max(
                    dp(i - 1, j), // 选 text1
                    dp(i, j - 1)  // 选 text2
                    // dp(i - 1, j - 1)   // 跳过, 由于找最长, 该选项可被替代
                );
            }

            return memo[i][j];
        };

        return dp(m - 1, n - 1);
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

