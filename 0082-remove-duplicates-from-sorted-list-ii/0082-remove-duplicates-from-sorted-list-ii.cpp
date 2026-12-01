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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0, head);
        ListNode* prev = &dummy;

        while (prev->next != nullptr && prev->next->next != nullptr) {
            if (prev->next->val == prev->next->next->val) {
                int dupVal = prev->next->val;
                while (prev->next != nullptr && prev->next->val == dupVal) {
                    ListNode* victim = prev->next;
                    prev->next = victim->next;
                    delete victim;
                }
            } else {
                prev = prev->next;
            }
        }

        return dummy.next;
    }
};