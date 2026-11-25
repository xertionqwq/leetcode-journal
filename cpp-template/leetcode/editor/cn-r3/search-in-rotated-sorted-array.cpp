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
            int mid = l + (r - l) / 2;
            if (nums[mid] == target)
                return mid;

            if (nums[mid] > nums[0]) { // 在断崖左侧
                if (target >= nums[0] && target < nums[mid])
                    // target 也在左侧
                    r = mid;
                else // target 不在左侧
                    l = mid + 1;
            } else {
                if (target > nums[mid] && target <= nums[n - 1])
                    // target 也在右侧
                    l = mid + 1;
                else // target 不在右侧
                    r = mid;
            }
        }

        return -1; // 都找不到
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

