/*
 * @lc app=leetcode.cn id=394 lang=cpp
 * @lcpr version=30404
 *
 * [394] 字符串解码
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    string decodeString(string s) {
        int n = s.size();
        stack<int> nums; // 数字栈
        stack<string> str; // 字符串栈
        int num = 0;
        string cur = "";

        for (char c : s) {
            if (isdigit(c)) { // 数字
                num = num * 10 + c - '0';
            } else if (isalpha(c)) { // 字符
                cur += c;
            } else if (c == '[') {
                // 入栈并清零
                nums.push(num);
                str.push(cur);
                num = 0;
                cur = "";
            } else if (c == ']') { // 结算
                string base = cur;
                int k = nums.top();
                cur = str.top();
                nums.pop();
                str.pop();
                for (int i = 0; i < k; i++)
                    cur += base;
            }
        }

        return cur; // 最后即为结果
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "3[a]2[bc]"\n
// @lcpr case=end

// @lcpr case=start
// "3[a2[c]]"\n
// @lcpr case=end

// @lcpr case=start
// "2[abc]3[cd]ef"\n
// @lcpr case=end

 */

