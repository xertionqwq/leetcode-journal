/*
 * @lc app=leetcode.cn id=49 lang=cpp
 * @lcpr version=30404
 *
 * [49] 字母异位词分组
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for (auto &s : strs) {
            string ecd = encode(s); // 转化为统一形式
            mp[ecd].push_back(s);
        }

        vector<vector<string>> res;
        for (auto &pr : mp) {
            res.emplace_back(pr.second);
        }

        return res;
    }

    string encode(string &s) {
        string res(26, 0);
        for (char c : s) {
            res[c - 'a']++;
        }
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
// ["eat","tea","tan","ate","nat","bat"]\n
// @lcpr case=end

// @lcpr case=start
// [""]\n
// @lcpr case=end

// @lcpr case=start
// ["a"]\n
// @lcpr case=end

 */

