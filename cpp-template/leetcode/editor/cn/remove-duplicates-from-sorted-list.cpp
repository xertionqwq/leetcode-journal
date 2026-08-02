/*
 * @lc app=leetcode.cn id=83 lang=cpp
 * @lcpr version=30400
 *
 * [83] 删除排序链表中的重复元素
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
    ListNode* deleteDuplicates(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
        	return head;
		}
		// 虚拟头结点 
		ListNode *dh = new ListNode(101);
		dh->next = head;
		// 初始化快慢指针 
		ListNode *slow = dh, *fast = dh;
		
		while (fast != nullptr) {
			if (slow->val != fast->val) {
				slow->next = fast;
				slow = slow->next;// 先赋值, 再移动 
			}
			fast = fast->next;
		}
		
		slow->next = nullptr;// 断开与后面无用元素的连接 
		return dh->next; 
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [1,1,2,3,3]\n
// @lcpr case=end

 */

