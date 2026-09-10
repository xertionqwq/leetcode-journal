/*
 * @lc app=leetcode.cn id=240 lang=cpp
 * @lcpr version=30404
 *
 * [240] 搜索二维矩阵 II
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

        int i = m - 1, j = 0; // 从左下角开始
        while (i >= 0 && j < n) {
            if (matrix[i][j] < target) {
                j++; // 小了, 往右找
            } else if (matrix[i][j] > target) {
                i--; // 大了, 往上找
            } else {
                return true;
            }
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
// [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]]\n5\n
// @lcpr case=end

// @lcpr case=start
// [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]]\n20\n
// @lcpr case=end

 */

