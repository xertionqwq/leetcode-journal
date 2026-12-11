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
        int farthest = -1;

        for (int i = 0; i < n - 1; i++) { // 最后一位不管
            // 更新最远距离
            farthest = max(farthest, i + nums[i]);
            if (farthest == i) // 跳不动了
                return false;
            if (farthest >= n)
                break;
        }

        return true;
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

