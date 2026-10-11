/*
 * @lc app=leetcode.cn id=42 lang=cpp
 * @lcpr version=30404
 *
 * [42] 接雨水
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int trap(vector<int>& height) {
        int res = 0, n = height.size();
        int l = 0, r = n - 1; // 下标
        // 当前两侧的最长高度
        int lheight = height[0], rheight = height[n - 1];

        while (l < r) {
            // 首先更新两侧
            lheight = max(lheight, height[l]);
            rheight = max(rheight, height[r]);

            // 由于能装多少水只取决于短边
            // 当前能装的水 = 短边 - 当前高度
            if (lheight < rheight) {
                res += lheight - height[l];
                l++;
            } else {
                res += rheight - height[r];
                r--;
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
// [0,1,0,2,1,0,1,3,2,1,2,1]\n
// @lcpr case=end

// @lcpr case=start
// [4,2,0,3,2,5]\n
// @lcpr case=end

 */

