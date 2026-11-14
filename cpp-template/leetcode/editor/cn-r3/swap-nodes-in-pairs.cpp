/*
 * @lc app=leetcode.cn id=24 lang=cpp
 * @lcpr version=30404
 *
 * [24] 两两交换链表中的节点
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
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if (!head || !head->next)
            return head;
        // 交换当前两个节点, 返回交换好的头节点
        function<ListNode *(ListNode *, ListNode *)> swapTwo;
        swapTwo = [&](ListNode *p1, ListNode *p2) -> ListNode *{
            // base case
            if (!p2) // 仅有单个节点, 直接返回
                return p1;
            ListNode *nxt = nullptr;
            nxt = p2->next ? swapTwo(p2->next, p2->next->next) : nullptr;
            // 交换, 并连接后续节点
            p2->next = p1;
            p1->next = nxt;
            return p2; // 返回新头节点
        };
        return swapTwo(head, head->next);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

 */

