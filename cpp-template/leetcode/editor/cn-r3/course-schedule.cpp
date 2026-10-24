/*
 * @lc app=leetcode.cn id=207 lang=cpp
 * @lcpr version=30404
 *
 * [207] 课程表
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        // 建图
        auto build = [&]() {
            vector<vector<int>> grid(n);
            for (auto &edge : prerequisites) {
                int from = edge[1], to = edge[0];
                grid[from].push_back(to);
            }
            return grid;
        };

        auto grid = build();
        vector<int> inmap(n, 0); // 入度表
        for (auto &arr : grid)
            for (int to : arr)
                inmap[to]++;

        queue<int> q;
        int course = 0; // 已修课表数
        for (int i = 0; i < n; i++) {
            if (inmap[i] == 0) {
                q.push(i); // 入度为 0 的课程入队列
                course++;
            }
        }

        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                int from = q.front();
                q.pop();

                for (int to : grid[from]) {
                    inmap[to]--; // to 入度减一
                    if (inmap[to] == 0) { // 入度为零则加入队列
                        q.push(to);
                        course++;
                    }
                }
            }
        }

        return course == numCourses; // 能否全部修完
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// 2\n[[1,0]]\n
// @lcpr case=end

// @lcpr case=start
// 2\n[[1,0],[0,1]]\n
// @lcpr case=end

 */

