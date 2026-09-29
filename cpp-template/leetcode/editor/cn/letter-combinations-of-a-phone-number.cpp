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
        if (digits.empty())
            return {};

        // 数字字母映射
        vector<string> numbers = {
            "", "", "abc", "def",
            "ghi", "jkl", "mno", "pqrs",
            "tuv", "wxyz"
        };
        vector<string> res;
        string track = ""; // 路径
        function<void(int)> backtrack;

        backtrack = [&](int idx) { // idx 控制不走回头路
            // base case
            if (track.length() == digits.length()) {
                res.emplace_back(track);
                return;
            }
            // 依照给出的数字进行映射
            for (char c : numbers[digits[idx] - '0']) {
                track += c; // 选
                backtrack(idx + 1); // 注意这里参数确实该传 idx + 1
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
// "23"\n
// @lcpr case=end

// @lcpr case=start
// "2"\n
// @lcpr case=end

 */

