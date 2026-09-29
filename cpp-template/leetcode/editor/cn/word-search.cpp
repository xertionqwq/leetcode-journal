/*
 * @lc app=leetcode.cn id=79 lang=cpp
 * @lcpr version=30404
 *
 * [79] 单词搜索
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<int>> dirs{
            {0, 1}, {1, 0}, {0, -1}, {-1, 0}
        };
        int m = board.size(), n = board[0].size();
        bool find = false;

        function<void(int, int, int)> backtrack;

        // i, j 控制坐标, idx 控制匹配的个数
        backtrack = [&](int i, int j, int idx) {
            // 找到或者不匹配
            if (find || board[i][j] != word[idx])
                return;
            // 匹配到了最后
            if (idx == (int)word.length() - 1) {
                find = true;
                return;
            }

            char origin = board[i][j];
            board[i][j] = '+'; // 修改, 防止走回头路, 这样不用维护 used 数组
            for (auto &dir : dirs) { // 向四周扩散
                int nx = i + dir[0], ny = j + dir[1]; // 选
                // 提前进行边界检查
                if (nx < 0 || ny < 0 || nx >= m || ny >= n)
                    continue;
                backtrack(nx, ny, idx + 1);
            }
            board[i][j] = origin; // 撤回
        };

        // 每个格子作为起点
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++) {
                backtrack(i, j, 0);
                if (find)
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
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"ABCCED"\n
// @lcpr case=end

// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"SEE"\n
// @lcpr case=end

// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"ABCB"\n
// @lcpr case=end

 */

