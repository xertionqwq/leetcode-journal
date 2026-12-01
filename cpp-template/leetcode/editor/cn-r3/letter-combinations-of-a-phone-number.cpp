/*
 * @lc app=leetcode.cn id=17 lang=cpp
 * @lcpr version=30404
 *
 * [17] 电话号码的字母组合
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> mp{ "",
            "", "abc", "def",
            "ghi", "jkl", "mno",
            "pqrs", "tuv", "wxyz"
        }; // 字母映射表

        int n = digits.size();
        vector<string> res;
        string track; // 路径

        function<void(int)> traverse;
        traverse = [&](int idx) {
            // base case
            if (idx == n) {
                res.emplace_back(track);
                return;
            }
            // 选择
            for (char c : mp[digits[idx] - '0']) {
                track += c;
                traverse(idx + 1);
                track.pop_back(); // 撤
            }
        };

        traverse(0);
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
// "23"\n
// @lcpr case=end

// @lcpr case=start
// "2"\n
// @lcpr case=end

 */

