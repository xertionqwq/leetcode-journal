/*
 * @lc app=leetcode.cn id=287 lang=cpp
 * @lcpr version=30404
 *
 * [287] 寻找重复数
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        // 环检测算法
        int slow = 0, fast = 0;

        // 先看是否有环
        while (true) {
            slow = nums[slow]; // 一步
            fast = nums[nums[fast]]; // 两步
            if (slow == fast)
                break;
        }
        // 再寻找环开头, 即为重复数字
        slow = 0;
        while (slow != fast) {
            slow = nums[slow];
            fast = nums[fast];
        }

        return slow;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,3,4,2,2]\n
// @lcpr case=end

// @lcpr case=start
// [3,1,3,4,2]\n
// @lcpr case=end

// @lcpr case=start
// [3,3,3,3,3]\n
// @lcpr case=end

 */

