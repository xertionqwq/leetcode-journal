/*
 * @lc app=leetcode.cn id=45 lang=cpp
 * @lcpr version=30404
 *
 * [45] 跳跃游戏 II
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
/*
** dp 解法, 能过, 但效率极低
*/
// class Solution {
// public:
//     int jump(vector<int>& nums) {
//         int n = nums.size();
//         if (n <= 1)
//             return 0;
//         // 定义 dp 为到 i 时需要的最少步数
//         vector<int> dp(n + 1, 1e5);
//         dp[0] = 0; // base case
//         dp[1] = 0;

//         for (int i = 1; i <= n; i++) {
//             int step = nums[i - 1];
//             for (int j = 1; j <= step && i + j <= n; j++) {
//                 // 状态转移
//                 dp[i + j] = min(dp[i + j], dp[i] + 1);
//             }
//         }

//         return dp[n];
//     }
// };

/*
** 贪心解法, 时间复杂度 O(n)
*/
class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1)
            return 0;

        int farthest = 0; // 可以跳到的最远长度
        int end = 0, jumps = 0; // 当前区间的结尾以及需要的步数

        // 不遍历最后一位, 防止多跳一步
        for (int i = 0; i < n - 1; i++) {
            farthest = max(farthest, i + nums[i]); // 可以到达的最远位置
            if (i == end) { // 走到区间结尾了
                end = farthest;
                jumps++; // 跳一步
            }
        }

        return jumps;
    }
};

// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [2,3,1,1,4]\n
// @lcpr case=end

// @lcpr case=start
// [2,3,0,1,4]\n
// @lcpr case=end

 */

