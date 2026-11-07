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
        stack<string> strs; // 子串栈
        stack<int> nums; // 数字栈
        string cur = ""; // 当前层的字符串
        int num = 0; // 后续层的重复数

        for (char c : s) {
            if (isdigit(c)) { // 是数字
                num = num * 10 + c - '0';
            } else if (isalpha(c)) { // 是字符
                cur += c;
            } else if (c == '[') { // 左括号
                // 入栈并重置
                strs.push(cur);
                cur.clear();
                nums.push(num);
                num = 0;
            } else { // 右括号
                string base = cur; // 需要重复的子串
                cur = strs.top(); // 上层串
                strs.pop();
                int k = nums.top(); // 重复次数
                nums.pop();
                for (int i = 0; i < k; i++)
                    cur += base;
            }
        }

        return cur; // 当前层即为结果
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

