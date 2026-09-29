/*
 * @lc app=leetcode.cn id=22 lang=cpp
 * @lcpr version=30404
 *
 * [22] 括号生成
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        string base = "()";
        int size = n * 2;
        int left = 0, right = 0; // 左右括号数
        vector<string> res; // 结果
        string track = ""; // 括号路径

        function<void()> backtrack;

        backtrack = [&]() {
            // 截枝, 生成有效括号
            if (right > left || left > n) 
                return;
            // base case
            if ((int)track.length() == size) {
                // 此时 left == right 是一定的
                res.emplace_back(track);
                return;
            }

            for (int i = 0; i < 2; i++) {
                track += base[i]; // 选
                if (i == 0) left++;
                else right++;
                backtrack();
                track.pop_back(); // 撤
                if (i == 0) left--;
                else right--;
            }
        };

        backtrack();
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
// 3\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

