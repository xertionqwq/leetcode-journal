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
        vector<vector<int>> dirs{
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        }; // 四个相邻方向
        queue<pr> q; // 腐烂的橘子
        int fresh = 0; // 新鲜的橘子

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1)
                    fresh++;
                else if (grid[i][j] == 2)
                    q.push({i, j});
            }
        }
        if (fresh == 0)
            return 0; // 没有新鲜橘子了, 直接返回

        int res = 0;
        while (!q.empty() && fresh) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                pr cur = q.front();
                q.pop();

                for (auto &dir : dirs) {
                    int x = cur.first + dir[0], y = cur.second + dir[1];
                    if (x < 0 || y < 0 || x >= m || y >= n)
                        continue; // 越界
                    if (grid[x][y] != 1)
                        continue;

                    grid[x][y] = 2; // 腐烂
                    fresh--;
                    q.push({x, y}); // 计入腐烂队列
                }
            }
            res++; // 时间增加
        }
        // 还有新鲜橘子, 返回-1, 否则返回需要的时间
        return fresh > 0 ? -1 : res;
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

