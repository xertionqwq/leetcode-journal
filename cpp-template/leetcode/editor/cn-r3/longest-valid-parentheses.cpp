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
        if (!n)
            return 0;
        // 定义 dp 为以 i 结尾的最长有效括号数
        vector<int> dp(n, 0);
        int res = 0;

        for (int i = 1; i < n; i++) {
            if (s[i] != ')')
                continue;
            if (s[i - 1] == '(') { // 先匹配前一个
                dp[i] = 2;
                if (i - 2 >= 0) // 再算-> ...() 的部分
                    dp[i] = dp[i] + dp[i - 2];
            } else if (dp[i - 1] > 0) { // 前一个是左括号但是有效
                int preLen = dp[i - 1]; // 前一个的有效长度
                if (i >= preLen + 1 && s[i - preLen - 1] == '(') {
                    dp[i] = preLen + 2; // 算两边 + 中间(preLen)的部分
                    if (i >= preLen + 2 && dp[i - preLen - 2] > 0) // 再算左括号前面的部分
                        dp[i] = dp[i] + dp[i - preLen - 2]; // ->...(...)
                }
            }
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

