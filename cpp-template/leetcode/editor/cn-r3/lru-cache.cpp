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
        int key;
        int val;
        Node *next, *prev;
        Node (int key, int val) : key(key), val(val), next(nullptr), prev(nullptr) {}
    };

public:
    LRUCache(int capacity) : sz_(0), cap_(capacity) {
        dummy = new Node(-1, -1);
        dummy->next = dummy;
        dummy->prev = dummy;
    }

    ~LRUCache() {
        destory(dummy->next);
        delete dummy;
    }

    int get(int key) {
        auto it = mp.find(key);
        if (it == mp.end()) // 找不到, 返回
            return -1;
        // 刷热度并返回
        Node *node = it->second;
        fresh(node);
        return node->val;
    }

    void put(int key, int val) {
        auto it = mp.find(key);
        if (it != mp.end()) { // 存在, 刷热度并更新
            Node *node = it->second;
            fresh(node);
            node->val = val;
            return;
        }
        if (sz_ == cap_) { // 满了, 抽出底部
            Node *remove = dummy->prev;
            removeNode(remove);
            mp.erase(remove->key);
            delete remove;
            sz_--;
        }
        // 新增节点, 添加至头部
        Node *node = new Node(key, val);
        addToHead(node);
        mp[key] = node;
        sz_++;
    }

private:
    // 节点操作, 假设节点已存在
    void removeNode(Node *node) {
        // 跳过当前节点
        node->next->prev = node->prev;
        node->prev->next = node->next;
        // 断开连接
        node->next = nullptr;
        node->prev = nullptr;
    }

    void addToHead(Node *node) {
        // 新建连接
        node->next = dummy->next;
        node->prev = dummy;
        // 连接当前节点
        dummy->next->prev = node;
        dummy->next = node;
    }

    // 刷热度
    void fresh(Node *node) {
        removeNode(node);
        addToHead(node);
    }

    void destory(Node *node) {
        Node *cur = node;
        while (cur != dummy) {
            Node *nxt = cur->next;
            delete cur;
            cur = nxt;
        }
    }

private:
    unordered_map<int, Node *> mp; // key->节点 映射
    Node *dummy; // 虚拟头节点
    int sz_;
    int cap_;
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

