/*
 * @lc app=leetcode.cn id=20 lang=cpp
 * @lcpr version=30400
 *
 * [20] 有效的括号
 */

#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        
        for (const char c : s) {
        	if (c == '(' || c == '[' || c == '{') {
        		stk.push(c);// 左括号入栈 
			} else {
				if (!stk.empty() && traverse(c) == stk.top()) {
					stk.pop();// 右括号匹配, 出栈 
				} else {
					return false;
				}
			}
		}
		return stk.empty();
    }
private:
	char traverse(char c) {
		if (c == ')') return '(';
		if (c == ']') return '[';
		return '{';
	}
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "()"\n
// @lcpr case=end

// @lcpr case=start
// "()[]{}"\n
// @lcpr case=end

// @lcpr case=start
// "(]"\n
// @lcpr case=end

// @lcpr case=start
// "([])"\n
// @lcpr case=end

// @lcpr case=start
// "([)]"\n
// @lcpr case=end

 */

