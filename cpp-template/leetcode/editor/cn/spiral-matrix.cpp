/*
 * @lc app=leetcode.cn id=54 lang=cpp
 * @lcpr version=30404
 *
 * [54] 螺旋矩阵
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        int left = 0, right = n - 1; // 左右边界
        int low = 0, high = m - 1;   // 上下边界
        vector<int> res; // 结果
        
        while ((int)res.size() < m * n) {
            // 上边界收缩
            if (low <= high) {
                for (int j = left; j <= right; j++)
                    res.push_back(matrix[low][j]);
                low++;
            } 
            // 右边界收缩
            if (left <= right) {
                for (int i = low; i <= high; i++)
                    res.push_back(matrix[i][right]);
                right--;
            }
            // 下边界收缩
            if (low <= high) {
                for (int j = right; j >= left; j--)
                    res.push_back(matrix[high][j]);
                high--;
            }
            // 左边界收缩
            if (left <= right) {
                for (int i = high; i >= low; i--)
                    res.push_back(matrix[i][left]);
                left++;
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
// [[1,2,3],[4,5,6],[7,8,9]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,2,3,4],[5,6,7,8],[9,10,11,12]]\n
// @lcpr case=end

 */

