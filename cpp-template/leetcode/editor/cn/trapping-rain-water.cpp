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
        if (n == 0)
            return 0;
        // 将空间复杂度退化为On
        int lmax = height[0], rmax = height[n - 1];
        int l = 0, r = n - 1;

        while (l < r) {
            lmax = max(lmax, height[l]);
            rmax = max(rmax, height[r]);
            // 我们只要最小的
            if (lmax < rmax) {
                res += lmax - height[l];
                l++;
            } else {
                res += rmax - height[r];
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

