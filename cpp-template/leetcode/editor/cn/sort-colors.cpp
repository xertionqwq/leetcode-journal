/*
 * @lc app=leetcode.cn id=75 lang=cpp
 * @lcpr version=30404
 *
 * [75] 颜色分类
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        // 将所有 target 移动至数组尾部
        auto moveTarget = [&](int target) {
            int slow = 0, fast = 0;
            // 移除所有 target
            while (fast < n) {
                if (nums[fast] != target) {
                    nums[slow] = nums[fast]; // 先覆盖
                    slow++; // 再移动
                }
                fast++;
            } 
            // 尾部加上 target
            while (slow < n) {
                nums[slow++] = target;
            }
        };

        for (int i = 0; i < 3; i++)
            moveTarget(i); // 执行三次
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [2,0,2,1,1,0]\n
// @lcpr case=end

// @lcpr case=start
// [2,0,1]\n
// @lcpr case=end

 */

