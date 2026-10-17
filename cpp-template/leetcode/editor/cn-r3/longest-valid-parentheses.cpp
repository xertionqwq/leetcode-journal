/*
 * @lc app=leetcode.cn id=32 lang=cpp
 * @lcpr version=30404
 *
 * [32] 最长有效括号
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.length();
        // 定义 dp 为以 i 结尾时最长连续有效括号子串长度
        vector<int> dp(n, 0);
        int res = 0; // 全局结果

        for (int i = 1; i < n; i++) {
            if (s[i] == ')') { // 只有右括号能算有效
                if (s[i-1] == '(') {// 与前一个匹配
                    dp[i] = 2;
                    if (i - 2 >= 0) // 算上前部分->...()
                        dp[i] = dp[i] + dp[i - 2];
                } else if (dp[i - 1]) { // 前一个无法匹配但是有效
                    int preLen = dp[i - 1]; // 前一个最长有效括号长度
                    int sideIdx = i - preLen - 1; // 查看目前有效括号的两端
                    // 两端能匹配
                    if (sideIdx >= 0 && s[sideIdx] == '(') {
                        dp[i] = preLen + 2;
                        if (sideIdx >= 1) // 计算前部分->..()
                            dp[i] = dp[i] + dp[sideIdx - 1];
                    }
                }
            } // )
            res = max(res, dp[i]); // 更新全局结果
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
// "(()"\n
// @lcpr case=end

// @lcpr case=start
// ")()())"\n
// @lcpr case=end

// @lcpr case=start
// ""\n
// @lcpr case=end

 */

