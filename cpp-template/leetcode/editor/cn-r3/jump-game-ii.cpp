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
class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        // 区间末尾 and 最远距离
        int end = 0, farthest = 0;
        int res = 0;

        for (int i = 0; i < n - 1; i++) {
            farthest = max(farthest, i + nums[i]); // 更新最远距离
            if (i == end) { // 到达区间末尾
                res++;
                end = farthest;
            }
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
// [2,3,1,1,4]\n
// @lcpr case=end

// @lcpr case=start
// [2,3,0,1,4]\n
// @lcpr case=end

 */

