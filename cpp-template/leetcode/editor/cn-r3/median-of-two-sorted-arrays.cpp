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
        if (nums1.size() > nums2.size()) // 以小数组为基础
            swap(nums1, nums2);

        int m = nums1.size(), n = nums2.size();
        int total = m + n, half = (total + 1) / 2;
        int l = 0, r = m;

        while (l <= r) {
            int mid = l + (r - l) / 2; // A 数组左侧的个数
            int rest = half - mid; // B 数组左侧的个数

            int Aleft = mid == 0 ? INT_MIN : nums1[mid - 1];
            int Aright = mid == m ? INT_MAX : nums1[mid];
            int Bleft = rest == 0 ? INT_MIN : nums2[rest - 1];
            int Bright = rest == n ? INT_MAX : nums2[rest];

            if (Aleft > Bright) { // 大了, 线往左侧走
                r = mid - 1;
            } else if (Aright < Bleft) { // 小了线往右侧走
                l = mid + 1;
            } else { // 合法了, 返回中位数
                int left = max(Aleft, Bleft);
                if (total % 2) { // 奇数
                    return left;
                } else { // 偶数
                    return (left + min(Aright, Bright)) / 2.0;
                }
            }
        }

        return 0.0; // 兜底, 正常不会走到这里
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

