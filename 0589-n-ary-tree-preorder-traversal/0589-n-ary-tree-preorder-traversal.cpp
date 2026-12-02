/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/
#include <array>
#include <cstddef>
#include <vector>

class Solution {
public:
    std::vector<int> preorder(Node* root) {
        if (root == nullptr) {
            return {};
        }

        static constexpr std::size_t kMaxNodes = 10'000;
        std::vector<int> result;
        std::array<Node*, kMaxNodes> stk{};
        int top = 0;

        stk[top++] = root;

        while (top > 0) {
            Node* curr = stk[--top];
            result.push_back(curr->val);

            for (auto it = curr->children.rbegin(); it != curr->children.rend(); ++it) {
                if (*it != nullptr) {
                    stk[top++] = *it;
                }
            }
        }

        return result;
    }
};