/*
 * @lc app=leetcode.cn id=2 lang=cpp
 * @lcpr version=30400
 *
 * [2] 两数相加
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dh = new ListNode(-1);
        ListNode* cur = dh, *p1 = l1, *p2 = l2;
		int num = 0;
		
		while (p1 != nullptr || p2 != nullptr) {
			// 空结点val视为0 
			int val1 = (p1 != nullptr) ? p1->val : 0;
			int val2 = (p2 != nullptr) ? p2->val : 0; 
			
			int sum = val1 + val2 + num;
			num = sum / 10;
			int newVal = sum % 10;
			
			cur->next = new ListNode(newVal);// 先链接 
			cur = cur->next;// 新链表指针移动
			
			if (p1 != nullptr) p1 = p1->next;
			if (p2 != nullptr) p2 = p2->next; 
		}
		
		// 最后还有进位 
		if (num) {
			cur->next = new ListNode(num);
		}
		
		return dh->next;
    }
};
// @lc code=end

int main()
{
    Solution solution;
    // your test code here
}

/*
// @lcpr case=start
// [2,4,3]\n[5,6,4]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n[0]\n
// @lcpr case=end

// @lcpr case=start
// [9,9,9,9,9,9,9]\n[9,9,9,9]\n
// @lcpr case=end

 */
