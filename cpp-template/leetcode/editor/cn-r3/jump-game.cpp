/*
 * @lc app=leetcode.cn id=55 lang=cpp
 * @lcpr version=30404
 *
 * [55] 跳跃游戏
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int farthest = 0; // 能走到的最远距离

        for (int i = 0; i < n - 1; i++) {
            // 贪心取当前能到达的最远距离
            farthest = max(farthest, i + nums[i]);
            if (farthest == i) // 走不动了
                return false;
        }

        return farthest >= n - 1;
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
// [3,2,1,0,4]\n
// @lcpr case=end

 */

