/*
 * @lc app=leetcode.cn id=33 lang=cpp
 * @lcpr version=30404
 *
 * [33] 搜索旋转排序数组
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        // 左闭右开
        int l = 0, r = n;

        while (l < r) {
            int m = l + (r - l) / 2;
            if (target == nums[m])
                return m;

            if (nums[m] >= nums[0]) { // 位于高断崖
                if (target >= nums[0] && target < nums[m]) { // 位于同侧
                    r = m;
                } else { // 不在同侧, 往另一个断崖进发
                    l = m + 1;
                }
            } else { // 位于低断崖
                if (target <= nums[n - 1] && target > nums[m]) { // 同侧
                    l = m + 1;
                } else {
                    r = m;
                }
            }
        }

        return -1; // 没找到
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [4,5,6,7,0,1,2]\n0\n
// @lcpr case=end

// @lcpr case=start
// [4,5,6,7,0,1,2]\n3\n
// @lcpr case=end

// @lcpr case=start
// [1]\n0\n
// @lcpr case=end

 */

