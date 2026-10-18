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
        // 需要跳跃的最小次数 
        int cnt = 0;
        // 当前能到的最远距离, 当前区间的结尾
        int farthest = 0, end = 0;

        for (int i = 0; i < n - 1; i++) {
            // 更新最远距离
            farthest = max(farthest, nums[i] + i);
            // 到达区间尾, 需要跳跃了
            if (i == end) {
                cnt++;
                end = farthest; // 更新区间
            }
        }

        return cnt;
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

