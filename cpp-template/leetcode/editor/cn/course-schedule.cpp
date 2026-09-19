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
        if (prerequisites.empty())
            return true;

        auto build = [&]() -> vector<vector<int>> {
            vector<vector<int>> res(numCourses);
            for (auto &edge : prerequisites)
                res[edge[1]].push_back(edge[0]);
            return res;
        };

        auto g = build();
        queue<int> q; // 无前置课程队列
        vector<int> inDegree(numCourses, 0); // 入度表

        for (auto &edge : prerequisites) {
            inDegree[edge[0]]++;
        }
        for (int i = 0; i < (int)inDegree.size(); i++) {
            if (inDegree[i] == 0)
                q.push(i); // 入度为 0 则为无前置课表
        }

        int count = 0;
        // bfs
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                int cur = q.front();
                q.pop();
                count++;
                for (int nxt : g[cur]) { // 寻找该课表的后置课表
                    if (--inDegree[nxt] == 0) // 如果该课表无前置就纳入
                        q.push(nxt);
                }
            }
        }
    
        return count == numCourses; // 最后所有课表都该包含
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

