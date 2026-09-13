/*
 * @lc app=leetcode.cn id=118 lang=cpp
 * @lcpr version=30404
 *
 * [118] 杨辉三角
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res;
        vector<int> dp(1, 1);
        res.push_back(dp);

        for (int i = 1; i < numRows; i++) {
            vector<int> temp = dp; // 临时变量, 防止被修改的状态影响
            dp.push_back(1);
            for (int j = 1; j < dp.size() - 1; j++) {
                dp[j] = temp[j - 1] + temp[j]; // 状态转移
            }
            res.emplace_back(dp);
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
// 5\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

