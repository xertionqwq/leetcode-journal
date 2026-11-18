/*
 * @lc app=leetcode.cn id=234 lang=cpp
 * @lcpr version=30404
 *
 * [234] 回文链表
 */

#include <bits/stdc++.h>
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
/*
** 递归解法, 但是可能会栈溢出, 建议采用迭代解法
*/
// class Solution {
// public:
//     ListNode *left;
//     bool res = true;

//     bool isPalindrome(ListNode* head) {
//         left = head;
//         isPal(head);
//         return res;
//     }

//     void isPal(ListNode *right) {
//         // base case, 到达结尾
//         if (!right)
//             return;

//         isPal(right->next); // 先移动到最后
//         // 后序位置
//         if (!res) // 不是回文直接返回
//             return;
//         if (right->val == left->val) { // 当前是
//             left = left->next; // 左指针移动
//         } else { // 当前不是
//             res = false;
//         }
//     }; // 调用栈结束, 右指针移动
// };
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next)
            return true;

        // 找中点
        auto findMid = [&](ListNode *cur) -> ListNode * {
            ListNode *fast = cur, *slow = cur;
            while (fast && fast->next) {
                slow = slow->next;
                fast = fast->next->next;
            }
            return slow;
        };

        // 翻转链表
        auto reverse = [&](ListNode *node) {
            ListNode *pre = nullptr, *cur = node;
            while (cur) {
                ListNode *nxt = cur->next;
                cur->next = pre;
                pre = cur;
                cur = nxt;
            }
            return pre; // 返回新的头节点
        };

        ListNode *mid = findMid(head);
        // 分别翻转两部分
        ListNode *l = reverse(head);
        ListNode *r = reverse(mid);

        while (l && r) {
            if (l->val != r->val) // 值不等
                return false;
            l = l->next;
            r = r->next;
        }

        return true;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,2,1]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n
// @lcpr case=end

 */

