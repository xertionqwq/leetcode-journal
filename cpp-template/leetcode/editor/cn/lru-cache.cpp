/*
 * @lc app=leetcode.cn id=146 lang=cpp
 * @lcpr version=30404
 *
 * [146] LRU 缓存
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class LRUCache {
private:
    // 双向链表
    struct Node {
        int key;
        int val;
        Node *pre, *nxt;
        Node(int key, int val) : pre(nullptr), nxt(nullptr) {
            this->key = key;
            this->val = val;
        }
    };

private:
    Node *dummy;                   // 虚拟头节点
    unordered_map<int, Node *> mp; // 哈希表
    int cap;                       // 容量大小
    int size;                      // 当前节点个数

private:
    // 辅助函数
    // 移除节点
    void removeNode(Node *node) {
        node->pre->nxt = node->nxt;
        node->nxt->pre = node->pre;
    }
    // 将节点加入至开头
    void addToHead(Node *node) {
        // 先连接后面
        node->nxt = dummy->nxt;
        dummy->nxt->pre = node;
        // 再和虚拟头节点连接
        node->pre = dummy;
        dummy->nxt = node;
    }

public:
    LRUCache(int capacity) {
        this->cap = capacity;
        this->size = 0;
        dummy = new Node(-1, -1);
        dummy->nxt = dummy;
        dummy->pre = dummy;
    }
    
    int get(int key) {
        if (mp.find(key) == mp.end()) { // 找不到
            return -1;
        }
        // 能找到, 先刷热度, 再返回
        Node *node = mp[key];
        removeNode(node);
        addToHead(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if (mp.find(key) != mp.end()) { // 能找到, 直接更新
            // 刷热度并更新值
            Node *node = mp[key];
            removeNode(node);
            addToHead(node);
            node->val = value;
            return; // 截断返回
        }
        if (size == cap) { // 容量满了, 抽出底部
            Node *needRemove = dummy->pre;
            removeNode(needRemove);
            mp.erase(needRemove->key);
            delete needRemove;
            size--;
        }
        // 加入新节点
        Node *newOne = new Node(key, value);
        mp[key] = newOne;
        addToHead(newOne);
        size++;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end

// int main() {
//     Solution solution;
//     // your test code here
// }



/*
// @lcpr case=start
// ["LRUCache","put","put","get","put","get","put","get","get","get"]\n[[2],[1,1],[2,2],[1],[3,3],[2],[4,4],[1],[3],[4]]\n
// @lcpr case=end

 */

