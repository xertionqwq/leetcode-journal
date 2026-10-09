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
        // 第一列/行使用额外变量判断是否置零
        bool cowSetZero = false, rowSetZero = false;

        for (int i = 0; i < m; i++) {
            if (matrix[i][0] == 0) {
                cowSetZero = true;
                break;
            }
        }
        for (int j = 0; j < n; j++) {
            if (matrix[0][j] == 0) {
                rowSetZero = true;
                break;
            }
        }

        // 使用第一行和列标记, 以原地修改
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (matrix[i][j] == 0) {
                    matrix[i][0] = 0; // 标记行
                    matrix[0][j] = 0; // 标记列
                }
            }
        }

        // 先根据标记置零
        for (int i = 1; i < m; i++) 
            for (int j = 1; j < n; j++)
                if (matrix[i][0] == 0 || matrix[0][j] == 0)
                    matrix[i][j] = 0;
        // 再看第一行/列是否需要置零
        if (cowSetZero)
            for (int i = 0; i < m; i++)
                matrix[i][0] = 0;
        if (rowSetZero)
            for (int j = 0; j < n; j++)
                matrix[0][j] = 0;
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

