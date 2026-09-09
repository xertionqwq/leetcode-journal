/*
 * @lc app=leetcode.cn id=138 lang=cpp
 * @lcpr version=30404
 *
 * [138] 随机链表的复制
 */

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
    class Node {
    public:
        int val;
        Node* next;
        Node* random;
        
        Node(int _val) {
            val = _val;
            next = NULL;
            random = NULL;
        }
    };
public:
    Node* copyRandomList(Node* head) {
        // 旧链表到新链表的映射
        unordered_map<Node *, Node *> clone;

        // 首先深拷贝并建立新旧映射
        Node *p = head;
        while (p) {
            clone[p] = new Node(p->val);
            p = p->next;
        }

        // 建立 next 和 random 的连接
        p = head;
        while (p) {
            Node *cur = clone[p];
            cur->next = clone[p->next];
            cur->random = clone[p->random];
            p = p->next;
        }

        return clone[head];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[7,null],[13,0],[11,4],[10,2],[1,0]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,1],[2,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[3,null],[3,0],[3,null]]\n
// @lcpr case=end

 */

