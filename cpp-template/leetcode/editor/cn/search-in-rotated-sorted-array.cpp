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
        int l = 0, r = nums.size();

        while (l < r) {
            int m = l + (r - l) / 2;
            if (nums[m] == target) {
                return m; 
            }
            if (nums[m] >= nums[0]) { // 中点在断崖左侧
                // target 位于递增序列内
                if (target < nums[m] && target >= nums[0]) {
                    r = m;
                } else {
                    l = m + 1;
                }
            } else { // 中点在断崖右侧
                // target 位于递增序列内
                if (target > nums[m] && target <= nums[nums.size()-1]) {
                    l = m + 1;
                } else {
                    r = m;
                }
            }
        }

        return -1; // 未找到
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

