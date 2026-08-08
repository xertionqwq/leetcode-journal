/*
 * @lc app=leetcode.cn id=206 lang=cpp
 * @lcpr version=30404
 *
 * [206] 反转链表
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
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) {
//         ListNode *pre = nullptr, *cur = head;

//         while (cur) {
//             ListNode *nxt = cur->next;
//             cur->next = pre; // 反转
//             // 移动
//             pre = cur;
//             cur = nxt;
//         }

//         return pre; // 返回新的头节点
//     }
// };

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (!head) return nullptr;

        // 先显式声明类型
        function<ListNode*(ListNode*)> traverse;
        
        traverse = [&](ListNode* cur) {
            if (!cur->next) return cur;

            ListNode* newhead = traverse(cur->next);
            cur->next->next = cur; // 反转指针
            cur->next = nullptr;   // 断开原连接

            return newhead;
        };

        return traverse(head);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

