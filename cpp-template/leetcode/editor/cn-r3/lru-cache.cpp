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
    struct Node {
        int key, val;
        Node *prev, *next;
        Node (int key, int val) : key(key), val(val), prev(nullptr), next(nullptr) {}
    };

public:
    LRUCache(int capacity) : sz_(0), cap_(capacity) {
        head = new Node(-1, -1);
        head->next = head;
        head->prev = head;
    }

    ~LRUCache() {
        destory(head->next);
        delete head;
    }

    int get(int key) {
        auto it = mp.find(key);
        if (it != mp.end()) { // 找得到
            // 刷热度并返回
            fresh(it->second);
            return it->second->val;
        }
        return -1; // 找不到
    }

    void put(int key, int val) {
        auto it = mp.find(key);
        if (it != mp.end()) { // 找得到
            // 更新 刷热度并返回
            fresh(it->second);
            it->second->val = val;
            return;
        }
        if (sz_ == cap_) { // 容量满了
            // 清除最久没用的
            Node *remove = head->prev;
            mp.erase(remove->key);
            removeNode(remove);
            delete remove;
            sz_--;
        }
        // 新增节点
        Node *node = new Node(key, val);
        mp[key] = node;
        addToHead(node);
        sz_++;
    }

private:
    // 节点操作, 假设节点已存在
    void removeNode(Node *node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = nullptr;
        node->next = nullptr;
    }

    void addToHead(Node *node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

    // 刷热度
    void fresh(Node *node) {
        removeNode(node);
        addToHead(node);
    }

    void destory(Node *node) {
        Node *cur = node;
        while (cur != head) {
            Node *nxt = cur->next;
            delete cur;
            cur = nxt;
        }
    }

private:
    unordered_map<int, Node *> mp; // key -> node 映射
    Node *head;
    int sz_; // 大小
    int cap_; // 容量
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

