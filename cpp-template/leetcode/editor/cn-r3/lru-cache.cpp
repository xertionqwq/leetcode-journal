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
        Node *prev, *next; // 前后驱
        Node (int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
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
        if (it == mp.end()) { // 找不到
            return -1;
        } else { // 找得到, 刷热度并返回
            Node *node = it->second;
            fresh(node);
            return node->val;
        }
    }

    void put(int key, int val) {
        auto it = mp.find(key);
        if (it != mp.end()) { // 找得到, 更新值, 刷热度
            Node *node = it->second;
            node->val = val;
            fresh(node);
            return;
        }
        if (sz_ == cap_) { // 满座, 抽出最底部
            Node *removed = head->prev;
            removeNode(removed);
            mp.erase(removed->key);
            sz_--;
            delete removed;
        }
        // 新增节点
        Node *node = new Node(key, val);
        addToHead(node);
        mp[key] = node;
        sz_++;
    }

private:
    // 节点操作, 假设节点已存在
    void removeNode(Node *node) {
        // 跳过当前节点
        node->prev->next = node->next;
        node->next->prev = node->prev;
        // 断开源连接
        node->prev = nullptr;
        node->next = nullptr;
    }

    void addToHead(Node *node) {
        // 第二个节点连接 node
        head->next->prev = node;
        node->next = head->next;
        // head 连接 node
        head->next = node;
        node->prev = head;
    }

    // 刷热度
    void fresh(Node *node) {
        removeNode(node);
        addToHead(node);
    }

    void destory(Node *node) {
        // base case
        if (node == head)
            return;
        destory(node->next);
        removeNode(node);
        delete node;
    }

private:
    unordered_map<int, Node *> mp;
    Node *head;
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

