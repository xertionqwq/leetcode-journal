/*
 * @lc app=leetcode.cn id=139 lang=cpp
 * @lcpr version=30404
 *
 * [139] 单词拆分
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        // 单词字典
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        // 定义到 i 时单词能否拼接完成
        vector<char> dp(n + 1, 0);
        dp[0] = 1; // base case

        for (int i = 1; i <= n; i++) {
            for (int len = 1; len <= i; len++) { // 当前可拆分单词的长度
                int start = i - len;
                // 注意 start 在 s 串和 dp 中的下标差异
                if (dp[start] && dict.count(s.substr(start, len))) { // 当前可以拆分
                    dp[i] = 1;
                    break; // 找就退出
                }
            }
        }

        return dp[n];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "leetcode"\n["leet","code"]\n
// @lcpr case=end

// @lcpr case=start
// "applepenapple"\n["apple","pen"]\n
// @lcpr case=end

// @lcpr case=start
// "catsandog"\n["cats","dog","sand","and","cat"]\n
// @lcpr case=end

 */

