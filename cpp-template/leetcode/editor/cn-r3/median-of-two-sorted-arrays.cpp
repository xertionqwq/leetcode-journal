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
        if (nums1.size() > nums2.size()) // 以小数组为基准
            swap(nums1, nums2);

        int m = nums1.size(), n = nums2.size();
        int lo = 0, hi = m;
        int total = m + n, half = (total + 1) / 2;

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2; // A 数组左侧的个数
            int other = half - mid; // B 数组左侧的个数

            int aleft = mid == 0 ? INT_MIN : nums1[mid - 1];
            int aright = mid == m ? INT_MAX : nums1[mid];
            int bleft = other == 0 ? INT_MIN : nums2[other - 1];
            int bright = other == n ? INT_MAX : nums2[other];

            if (aleft > bright) { // 大了, 线往左走
                hi = mid - 1;
            } else if (aright < bleft) { // 小了, 线往右走
                lo = mid + 1;
            } else { // 刚刚好, 返回中位数
                int left = max(aleft, bleft);
                if (total % 2) // 奇数
                    return left;
                else // 偶数
                    return (left + min(aright, bright)) / 2.0;
            }
        }

        return 0.0; // 兜底, 正常走不到这里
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

