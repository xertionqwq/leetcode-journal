/*
 * @lc app=leetcode.cn id=283 lang=cpp
 * @lcpr version=30404
 *
 * [283] 移动零
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int end = remove(nums, 0);
        for (int i = end; i < (int)nums.size(); i++) {
            nums[i] = 0;
        }
    }

    int remove(vector<int> &nums, int target) {
        int l = 0, r = 0;

        while (r < (int)nums.size()) {
            // 先覆盖, 后移动
            if (nums[r] != target) {
                nums[l] = nums[r];
                l++;
            }
            r++;
        }

        return l; // 返回有效个数
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [0,1,0,3,12]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */

