/*
 * @lc app=leetcode.cn id=19 lang=cpp
 * @lcpr version=30400
 *
 * [19] 删除链表的倒数第 N 个结点
 */

#include <iostream>
#include <vector>
#include <string>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
    	if (head == nullptr || head->next == nullptr) {
    		return nullptr;
		}
    	
    	// 设置虚拟头节点 
        ListNode* dh = new ListNode(-1);
        dh->next = head;
        // 设置快慢指针 
        ListNode* slow = dh, *fast = dh;
        while (n--) {
        	// 快指针先移动n步 
        	fast = fast->next;
		}
		while (fast->next != nullptr) {
			slow = slow->next;
			fast = fast->next;
		} // 循环结束时slow到达应该删除的结点的前驱结点 
		
		ListNode* temp = slow->next;
		slow->next = temp->next;// 前驱结点链接后驱结点 
		delete temp;// 删除倒数的结点 
		
		return dh->next;// 返回头结点
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4,5]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1]\n1\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n1\n
// @lcpr case=end

 */

