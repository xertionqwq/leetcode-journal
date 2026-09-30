/*
 * @lc app=leetcode.cn id=51 lang=cpp
 * @lcpr version=30404
 *
 * [51] N 皇后
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        // 创建地图
        vector<string> map(n, string(n, '.'));
        vector<vector<string>> res;

        // 检查是否能够放置
        auto checkQueen = [&](int i, int j) {
            // 当前列
            for (int x = 0; x < i; x++) 
                if (map[x][j] == 'Q')
                    return false;
            // 左上角斜线
            for (int x = i - 1, y = j - 1; x >= 0 && y >= 0; x--, y--)
                if (map[x][y] == 'Q')
                    return false;
            // 右上角斜线
            for (int x = i - 1, y = j + 1; x >= 0 && y < n; x--, y++)
                if (map[x][y] == 'Q')
                    return false;
            return true;
        };

        function<void(int)> backtrack;
        backtrack = [&](int i) { // 以行为单位
            // base case
            // 到达终点, 方案可行
            if (i == n) {
                res.emplace_back(map);
                return;
            }
            
            for (int j = 0; j < n; j++) {
                // 该处被占位了, 无法使用
                if (!checkQueen(i, j))
                    continue;
                map[i][j] = 'Q'; // 选
                backtrack(i + 1); // 向下一层进发
                map[i][j] = '.'; // 撤
            }
        };

        backtrack(0);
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
// 4\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

