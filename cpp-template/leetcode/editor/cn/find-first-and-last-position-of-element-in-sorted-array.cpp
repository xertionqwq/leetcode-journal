/*
 * @lc app=leetcode.cn id=34 lang=cpp
 * @lcpr version=30404
 *
 * [34] 在排序数组中查找元素的第一个和最后一个位置
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto boundPos = [&](int dir) -> int {
            int l = 0, r = nums.size(); // 左闭右开
            int pos = -1; // 哨兵节点

            while (l < r) {
                int m = l + (r - l) / 2;
                if (nums[m] == target) {
                    pos = m;
                    if (dir)
                        r = m; // 找第一个
                    else
                        l = m + 1; // 找最后一个
                } else if (nums[m] > target) {
                    r = m;
                } else {
                    l = m + 1;
                }
            }

            return pos;
        };

        return vector<int>{boundPos(1), boundPos(0)};
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [5,7,7,8,8,10]\n8\n
// @lcpr case=end

// @lcpr case=start
// [5,7,7,8,8,10]\n6\n
// @lcpr case=end

// @lcpr case=start
// []\n0\n
// @lcpr case=end

 */

