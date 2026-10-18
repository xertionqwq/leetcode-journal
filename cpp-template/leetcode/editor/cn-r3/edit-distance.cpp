/*
 * @lc app=leetcode.cn id=72 lang=cpp
 * @lcpr version=30404
 *
 * [72] 编辑距离
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.size(), m = word2.size();
        if (m == 0 || n == 0)
            return m ? m : n;

        // 双串 dp 
        // 定义 dp 为让 1[0...n] 和 2[0...m] 变换到相同字符串所需的最小操作
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 1000));
        // base case
        dp[0][0] = 0;
        for (int i = 1; i <= n; i++) // word2 字符串为空
            dp[i][0] = i;
        for (int j = 1; j <= m; j++) // word1 字符串为空
            dp[0][j] = j;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                // 状态转移
                if (word1[i - 1] == word2[j - 1]) { // 匹配
                    dp[i][j] = dp[i - 1][j - 1]; // 无需操作
                } else { // 否则进行操作, 取最小值
                    dp[i][j] = min({dp[i][j - 1],    // 插入
                                    dp[i - 1][j],    // 删除
                                    dp[i - 1][j - 1] // 替换
                                }) + 1; // 操作数 + 1
                }
            }
        }

        return dp[n][m]; // 最后即为结果
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "horse"\n"ros"\n
// @lcpr case=end

// @lcpr case=start
// "intention"\n"execution"\n
// @lcpr case=end

 */

