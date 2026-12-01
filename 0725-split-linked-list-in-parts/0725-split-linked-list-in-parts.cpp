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
#include <vector>

class Solution {
public:
    std::vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int n = 0;
        for (ListNode* curr = head; curr != nullptr; curr = curr->next) {
            ++n;
        }

        const int baseSize = n / k;
        const int extra = n % k;

        std::vector<ListNode*> parts(k, nullptr);
        ListNode* curr = head;

        for (int i = 0; i < k && curr != nullptr; ++i) {
            parts[i] = curr;
            const int partSize = baseSize + (i < extra ? 1 : 0);

            for (int step = 1; step < partSize; ++step) {
                curr = curr->next;
            }

            ListNode* nextPart = curr->next;
            curr->next = nullptr;
            curr = nextPart;
        }

        return parts;
    }
};