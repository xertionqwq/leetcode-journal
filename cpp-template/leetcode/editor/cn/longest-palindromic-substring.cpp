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
/*
** 中心扩散法
*/
// class Solution {
// public:
//     string longestPalindrome(string s) {
//         int n = s.length();
//         if (n == 1)
//             return s;
//         // 辅助函数, 从中间扩散, 双闭区间
//         auto palindrome = [&](int l, int r) -> string {
//             while (l >= 0 && r < n && s[l] == s[r]) {
//                 l--;
//                 r++;
//             }
//             return s.substr(l + 1, r - l - 1);
//         };

//         string res = "";
//         for (int i = 0; i < n - 1; i++) {
//             // 包含奇偶情况
//             string sub1 = palindrome(i, i), sub2 = palindrome(i, i + 1);
//             res = res.length() > sub1.length() ? res : sub1;
//             res = res.length() > sub2.length() ? res : sub2;
//         }

//         return res;
//     }
// };

// 区间 dp 法
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        if (n == 1)
            return s;

        // 定义 dp 为 [i..j] 为回文子串
        vector<vector<char>> dp(n, vector<char>(n, 0));
        // base case
        for (int i = 0; i < n; i++)
            dp[i][i] = 1;

        int start = 0, maxlen = 1; // dp 并非结果，我们需要手动记录
        // i 从后开始遍历，这是因为需要中间区间的状态
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                if (s[i] != s[j]) // 两端不相等
                    continue;
                int len = j - i + 1; // 子串长度
                // 状态转移
                // 首先看长度，接着看除了两端的中间区间, 满足一个即可
                dp[i][j] = len <= 2 || dp[i + 1][j - 1];
                if (dp[i][j] && len > maxlen) { // 我们要记录全局的最长子串
                    // 更新结果
                    start = i;
                    maxlen = len;
                }
            }
        }

        return s.substr(start, maxlen);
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

