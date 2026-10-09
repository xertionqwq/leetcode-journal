/*
 * @lc app=leetcode.cn id=74 lang=cpp
 * @lcpr version=30404
 *
 * [74] 搜索二维矩阵
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        // 二分, 左闭右开
        int l = 0, r = m * n;

        while (l < r) {
            int mid = l + (r - l) / 2;
            // 一维映射二维
            int val = matrix[mid / n][mid % n];
            if (val < target)
                l = mid + 1; // 找更大
            else if (val > target)
                r = mid; // 找更小
            else
                return true;
        }

        return false;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[1,3,5,7],[10,11,16,20],[23,30,34,60]]\n3\n
// @lcpr case=end

// @lcpr case=start
// [[1,3,5,7],[10,11,16,20],[23,30,34,60]]\n13\n
// @lcpr case=end

 */

