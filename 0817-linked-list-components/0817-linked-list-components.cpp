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
#include <bitset>
#include <cstddef>
#include <vector>

class Solution {
public:
    int numComponents(ListNode* head, const std::vector<int>& nums) {
        static constexpr std::size_t kMaxNodes = 10'000;
        std::bitset<kMaxNodes> inNums;

        for (int x : nums) {
            inNums.set(static_cast<std::size_t>(x));
        }

        int components = 0;
        for (const ListNode* curr = head; curr != nullptr; curr = curr->next) {
            if (inNums.test(static_cast<std::size_t>(curr->val)) &&
                (curr->next == nullptr || !inNums.test(static_cast<std::size_t>(curr->next->val)))) {
                ++components;
            }
        }

        return components;
    }
};