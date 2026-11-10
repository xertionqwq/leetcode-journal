/*
 * @lc app=leetcode.cn id=4 lang=cpp
 * @lcpr version=30404
 *
 * [4] 寻找两个正序数组的中位数
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) // 以短数组为标准
            swap(nums1, nums2);
        int m = nums1.size(), n = nums2.size();
        int half = (m + n + 1) / 2; // 奇数多一

        int low = 0, high = m; // 闭区间
        while (low <= high) {
            // 数组 A 左侧的个数
            int mid = low + (high - low) / 2;
            // 数组 B 左侧的个数
            int other = half - mid;
            // 分别计算切开边界的四个数
            int aleft = mid == 0 ? INT_MIN : nums1[mid - 1];
            int aright = mid == m ? INT_MAX : nums1[mid];
            int bleft = other == 0 ? INT_MIN : nums2[other - 1];
            int bright = other == n ? INT_MAX : nums2[other];
            if (aleft > bright) { // 大了, 往左走
                high = mid - 1;
            } else if (bleft > aright) { // 小了, 往右走
                low = mid + 1;
            } else { // 合法
                int leftMax = max(aleft, bleft);
                if ((m + n) % 2) // 奇数
                    return leftMax;
                else // 偶数, 取平均数
                    return (leftMax + min(aright, bright)) / 2.0;
            }
        }

        return 0.0; // 正常不会到达这里
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,3]\n[2]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n[3,4]\n
// @lcpr case=end

 */

