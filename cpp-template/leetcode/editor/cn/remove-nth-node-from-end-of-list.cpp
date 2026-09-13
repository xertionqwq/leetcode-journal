/*
 * @lc app=leetcode.cn id=19 lang=cpp
 * @lcpr version=30404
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
        // 虚拟头节点, 应对 head 节点被删除
        ListNode *dummy = new ListNode(-1, head);
        ListNode *fast = dummy, *slow = dummy;

        while (n-- > 0) { // fast 先移动
            fast = fast->next;
        }

        while (fast->next) { // 定位目标节点的前置节点
            slow = slow->next;
            fast = fast->next;
        }

        ListNode *target = slow->next;
        slow->next = target->next; // 跳过目标节点
        delete (target); // 内存回收

        return dummy->next; // 返回头节点(无论新旧)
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

