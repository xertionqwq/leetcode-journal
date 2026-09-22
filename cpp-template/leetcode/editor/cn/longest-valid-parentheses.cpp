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
        // 定义 dp 为以 i 结尾的最长有效括号的长度
        vector<int> dp(n, 0);

        int res = 0;
        for (int i = 1; i < n; i++) {
            if (s[i] == ')') {
                if (s[i - 1] == '(') { // 前一个是左括号, 能匹配
                    dp[i] = 2; // 先根据前一个匹配
                    if (i - 2 >= 0)
                        dp[i] = dp[i] + dp[i - 2]; // 再匹配->...()即左端部分
                } else if (dp[i - 1] > 0) { // 前一个拥有有效但无法和 i 匹配
                    int prelen = dp[i - 1]; // 前一个有效括号长度
                    // 看看->(....)即两端是否匹配
                    if (i - 1 - prelen >= 0 && s[i - 1 - prelen] == '(') {
                        dp[i] = prelen + 2; // 两端加中间
                        if (i - 1 - prelen - 1 >= 0) // 再算->....()即左端前面的部分
                            dp[i] = dp[i] + dp[i - 1 - prelen - 1];
                    }
                }
            }
            res = max(res, dp[i]); // 记录全局结果
        }

        return res;
    }
};
// @lc code=end

int main() {
    Solution solution;

    // your test code here
    string s = "()(())";
    Solution slu;
    cout << slu.longestValidParentheses(s) << '\n';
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

