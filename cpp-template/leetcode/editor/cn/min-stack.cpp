/*
 * @lc app=leetcode.cn id=155 lang=cpp
 * @lcpr version=30400
 *
 * [155] 最小栈
 */

#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include <climits>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class MinStack {
private:
	std::stack<int> _stack;// 普通栈 
	std::stack<int> _minStack;// 维护最小栈 
	int minVal;// 当前最小数 
	
public:
    MinStack() : minVal(INT_MAX) {
        
    }
    
    void push(int val) {
        _stack.push(val);
        minVal = minVal < val ? minVal : val;// 更新当前最小数
		_minStack.push(minVal); 
    }
    
    void pop() {
        if (_stack.empty()) return;// 空栈, 直接返回 
        
        int topVal = _stack.top();
        // 普通栈顶不是最小数, 直接出栈 
        if (topVal != _minStack.top()) {
        	_stack.pop();
        	_minStack.pop();
        	return;
		}
		// 普通栈顶是最小数, 出栈并同时更新最小数
		_stack.pop();
		_minStack.pop();
		minVal = _minStack.empty() ? INT_MAX : _minStack.top(); 
    }
    
    int top() {
        return _stack.empty() ? NULL : _stack.top();
    }
    
    int getMin() {
        return minVal;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// ["MinStack","push","push","push","getMin","pop","top","getMin"]\n[[],[-2],[0],[-3],[],[],[],[]]\n
// @lcpr case=end

 */

