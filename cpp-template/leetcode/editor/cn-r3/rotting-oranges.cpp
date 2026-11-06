/*
 * @lc app=leetcode.cn id=994 lang=cpp
 * @lcpr version=30404
 *
 * [994] 腐烂的橘子
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    using pr = pair<int, int>;
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dirs { // 四个方向
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        };

        queue<pr> q; // 记录腐烂橘子坐标
        int fresh = 0; // 新鲜橘子个数

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) // 新鲜橘子
                    fresh++;
                else if (grid[i][j] == 2)
                    q.push({i, j});
            }
        }
    
        if (fresh == 0) // 没有新鲜橘子, 直接返回
            return 0;

        int res = 0; // 记录腐烂所有橘子需要的时间
        while (!q.empty() && fresh) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                auto cur = q.front();
                q.pop();
                // 向四周扩散
                for (auto &dir : dirs) {
                    int nx = cur.first + dir[0], ny = cur.second + dir[1];
                    // 进行合法检查
                    if (nx < 0 || ny < 0 || nx >= m || ny >= n
                        || grid[nx][ny] != 1)
                        continue;
                    grid[nx][ny] = 2;
                    fresh--; // 腐烂
                    q.push({nx, ny}); // 变成新的腐烂橘子起点
                }
            }
            res++; // 时间增加
        }

        return fresh == 0 ? res : -1;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[2,1,1],[1,1,0],[0,1,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[2,1,1],[0,1,1],[1,0,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[0,2]]\n
// @lcpr case=end

 */

