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
/*
** 双指针解法, 复杂度O(m+n)
*/
// class Solution {
// public:
//     double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//         int m = nums1.size(), n = nums2.size();
//         int size = m + n;
//         int half = (size + 1) / 2; // 奇数时多走一步

//         // 双指针
//         int i = 0, j = 0;
//         int leftMax = INT_MIN;
//         for (int step = 0; step < half; step++) {
//             // 哨兵防止越界
//             int val1 = i < m ? nums1[i] : INT_MAX;
//             int val2 = j < n ? nums2[j] : INT_MAX;
//             leftMax = val1 <= val2 ? nums1[i++] : nums2[j++];
//         }

//         // 多走一步找右边最小值
//         int val1 = i < m ? nums1[i] : INT_MAX;
//         int val2 = j < n ? nums2[j] : INT_MAX;
//         int rightMin = min(val1, val2);

//         if (size % 2)
//             return leftMax;
//         return (leftMax + rightMin) / 2.0;
//     }
// };

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) swap(nums1, nums2); // 在短数组上二分
        int m = nums1.size(), n = nums2.size();
        int half = (m + n + 1) / 2;   // 左半边应有的个数(奇数时多一个)

        int lo = 0, hi = m;
        while (lo <= hi) {
            int i = (lo + hi) / 2;    // A 分给左半边的个数
            int j = half - i;         // B 分给左半边的个数, 保证 i+j = half

            // 哨兵: 不存在的一侧当 ±∞, 不等式自动成立
            int Aleft  = (i == 0) ? INT_MIN : nums1[i - 1];
            int Aright = (i == m) ? INT_MAX : nums1[i];
            int Bleft  = (j == 0) ? INT_MIN : nums2[j - 1];
            int Bright = (j == n) ? INT_MAX : nums2[j];

            if (Aleft > Bright) {          // (1) 不成立 → i 太大
                hi = i - 1;
            } else if (Bleft > Aright) {   // (2) 不成立 → i 太小
                lo = i + 1;
            } else {                       // 两条都成立 → 答案
                int leftMax = max(Aleft, Bleft);
                if ((m + n) % 2) return leftMax;
                return (leftMax + min(Aright, Bright)) / 2.0;
            }
        }
        return 0.0; // 逻辑上走不到这里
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

