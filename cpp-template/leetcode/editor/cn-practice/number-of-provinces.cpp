/*
 * @lc app=leetcode.cn id=547 lang=cpp
 * @lcpr version=30404
 *
 * [547] 省份数量
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
    class Union {
    public:
        Union(int n) {
            cnt = n;
            parent.resize(n);
            for (int i = 0; i < n; i++)
                parent[i] = i;
            size.resize(n, 1);
        }

        bool connected(int x, int y) {
            // 父节点一致, 即相同集合
            return find(x) == find(y);
        }

        bool unite(int x, int y) {
            int rootx = find(x);
            int rooty = find(y);
            if (rootx == rooty) // 已经在同一集合
                return false;
            if (size[rootx] > size[rooty]) // 小集合挂下面
                swap(rootx, rooty);
            parent[rootx] = rooty; // 不同集合连接
            size[rooty] += size[rootx];
            cnt--; // 集合减少
            return true;
        }

        int count() {
            return cnt;
        }

        int getSize(int x) {
            return size[find(x)];
        }

private:
        int find(int x) {
            if (parent[x] == x)
                return x;
            return parent[x] = find(parent[x]); // 路径压缩
        }

    private:
        vector<int> parent; // 底层数组
        vector<int> size; // 当前集合有多少节点
        int cnt; // 集合的个数
    };

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        Union u(n);

        // 仅遍历上三角
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (isConnected[i][j])
                    u.unite(i, j);
            }
        }

        return u.count();
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[1,1,0],[1,1,0],[0,0,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,0,0],[0,1,0],[0,0,1]]\n
// @lcpr case=end

 */

