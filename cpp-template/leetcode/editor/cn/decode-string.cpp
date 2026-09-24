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
        stack<int> nums; // 数字栈
        stack<string> strs; // 字符串栈
        string curStr = ""; // 当前这一层的字符串
        int curNum = 0; // 下一层需要重复的次数

        for (char c : s) {
            if (isdigit(c)) { // 计算数字(可能非个位)
                curNum = curNum * 10 + c - '0';
            } else if (isalpha(c)) {
                curStr += c;
            } else if (c == '[') { // 左括号, 相关内容入栈
                nums.push(curNum);
                curNum = 0;
                strs.push(curStr);
                curStr.clear();
            } else if (c == ']') { // 右括号, 出栈计算
                int k = nums.top();
                nums.pop();
                string preStr = strs.top();
                strs.pop();
                for (int i = 0; i < k; i++) // 重复 k 次
                    preStr += curStr;
                curStr = preStr; // 更新结果
            }
        }

        return curStr;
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

