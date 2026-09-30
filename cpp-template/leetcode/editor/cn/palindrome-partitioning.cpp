/*
 * @lc app=leetcode.cn id=131 lang=cpp
 * @lcpr version=30404
 *
 * [131] 分割回文串
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<string>> partition(string s) {
        int n = s.length();

        // 判断是否是回文串
        auto isPal = [](string &str) -> bool {
            int size = str.size();
            if (size == 1)
                return true;
            int l = 0, r = size - 1;
            while (l < r) {
                if (str[l] != str[r])
                    return false;
                l++;
                r--;
            }
            return true;
        };

        vector<vector<string>> res;
        vector<string> track; // 子串集合路径
        function<void(int)> backtrack;
        backtrack = [&](int idx) { // idx 控制分割到了什么地方
            // base case
            if (idx == n) {
                res.emplace_back(track);
                return;
            }

            // idx 控制起点, i 控制长度
            for (int i = 1; i + idx <= n; i++) {
                string sub = s.substr(idx, i); // 当前可以分割出的子串
                if (!isPal(sub)) // 不是回文
                    continue;
                track.emplace_back(sub); // 选
                backtrack(idx + i);
                track.pop_back(); // 撤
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
// "aab"\n
// @lcpr case=end

// @lcpr case=start
// "a"\n
// @lcpr case=end

 */

