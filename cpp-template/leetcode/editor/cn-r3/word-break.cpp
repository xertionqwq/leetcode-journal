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
        int n = s.size();
        // 字典集
        unordered_set<string> st(wordDict.begin(), wordDict.end());
        // 定义 dp 为 0..i 能否被单词拆分
        vector<char> dp(n + 1, 0);
        dp[0] = 1; // base case

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                // 前面能拆分且当前的单词能拆分
                if (dp[j] && st.count(s.substr(j, i - j))) {
                    dp[i] = 1;
                    break; // 找到一个即可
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

