/*
 * @lc app=leetcode.cn id=300 lang=cpp
 * @lcpr version=30404
 *
 * [300] 最长递增子序列
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        // 定义 dp 为到 i 最长递增序列长度
        vector<int> dp(n + 1, 1);
        dp[0] = 0;
        int res = 1;

        for (int i = 2; i <= n; i++) {
            for (int j = 1; j < i; j++) {
                // 严格递增
                if (nums[i - 1] > nums[j - 1]) {
                    // 状态转移
                    dp[i] = max(dp[i], dp[j] + 1);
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
// [10,9,2,5,3,7,101,18]\n
// @lcpr case=end

// @lcpr case=start
// [0,1,0,3,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [7,7,7,7,7,7,7]\n
// @lcpr case=end

 */

