/*
 * @lc app=leetcode.cn id=73 lang=cpp
 * @lcpr version=30404
 *
 * [73] 矩阵置零
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        bool setRow = false, setCol = false;

        for (int i = 0; i < m; i++) // 第一列是否置零
            if (matrix[i][0] == 0) {
                setCol = true;
                break;
            }
        for (int j = 0; j < n; j++) // 第一行是否置零
            if (matrix[0][j] == 0) {
                setRow = true;
                break;
            }

        // 使用第一行/列进行记录
        for (int i = 1; i < m; i++)
            for (int j = 1; j < n; j++)
                if (matrix[i][j] == 0) {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }

        // 根据记录进行置零
        for (int i = 1; i < m; i++)
            for (int j = 1; j < n; j++)
                if (matrix[i][0] == 0 || matrix[0][j] == 0)
                    matrix[i][j] = 0;
        // 将第一行/列置零
        if (setRow)
            for (int j = 0; j < n; j++)
                matrix[0][j] = 0;
        if (setCol)
            for (int i = 0; i < m; i++)
                matrix[i][0] = 0;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[1,1,1],[1,0,1],[1,1,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[0,1,2,0],[3,4,5,2],[1,3,1,5]]\n
// @lcpr case=end

 */

