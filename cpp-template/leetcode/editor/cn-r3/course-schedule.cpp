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

        vector<vector<int>> g(n); // 图
        for (auto &edge : prerequisites) {
            g[edge[1]].push_back(edge[0]);
        }

        vector<int> indegree(n, 0); // 所有课程的入度
        queue<int> q; // 入度为 0 的队列
        for (auto &arr : g) {
            for (int course : arr) {
                indegree[course]++;
            }
        }

        int cnt = 0; // 已完成的课程数
        // 记入入度为 0 的队列
        for (int course = 0; course < n; course++) {
            if (indegree[course] == 0) {
                q.push(course);
                cnt++;
            }
        }

        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                int cur = q.front(); // 当前课程修掉
                q.pop();
                for (int to : g[cur]) { // 将下个课程入度减一
                    indegree[to]--;
                    if (indegree[to] == 0) {
                        // 无依赖, 纳入队列
                        q.push(to);
                        cnt++;
                    }
                }
            }
        }

        return cnt == n; // 能否全部修完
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

